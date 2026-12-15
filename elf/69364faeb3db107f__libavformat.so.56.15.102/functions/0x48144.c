// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、CARRY4、av_mallocz、avio_r8、avio_read，使用字符串 "image/gif"，并访问全局量 LAB_00048174，根据条件分支处理。
// 名称：FUN_00048144
// 地址：0x48144
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00048144(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined1 auStack_68 [3];
  undefined1 local_65;

  local_70 = (undefined4 *)0x0;
  local_74 = param_3;
  uVar11 = avio_seek(param_2,0,0,0,1);
  bVar10 = CARRY4((uint)uVar11,local_74);
  iVar8 = (uint)uVar11 + local_74;
  iVar1 = (int)local_74 >> 0x1f;
  if (4 < (int)local_74) {
    local_70 = (undefined4 *)av_mallocz(0xc);
    piVar3 = (int *)av_mallocz(0x10);
    if (piVar3 == (int *)0x0 || local_70 == (undefined4 *)0x0) {
      if (piVar3 == (int *)0x0) goto LAB_00048174;
    }
    else {
      uVar4 = avio_r8(param_2);
      local_74 = local_74 - 1;
      if (param_6 == 0) {
        avio_read(param_2,auStack_68,3);
        local_65 = 0;
      }
      else {
        iVar5 = avio_get_str(param_2,local_74,auStack_68,0x40);
        local_74 = local_74 - iVar5;
      }
      pcVar9 = "image/gif";
      do {
        iVar5 = av_strncasecmp(pcVar9,auStack_68,0x40);
        if (iVar5 == 0) {
          if (*(int *)(pcVar9 + 0x20) != 0) {
            piVar3[3] = *(int *)(pcVar9 + 0x20);
            uVar6 = avio_r8(param_2);
            local_74 = local_74 - 1;
            if (0x14 < uVar6) {
              av_log(param_1,0x18,"Unknown attached picture type %d.\n",uVar6);
              uVar6 = 0;
            }
            piVar3[1] = (int)(&PTR_s_Other_000e7868)[uVar6];
            iVar5 = FUN_00047a20(param_1,param_2,uVar4,piVar3 + 2,&local_74);
            if (iVar5 < 0) {
              av_log(param_1,0x10,"Error decoding attached picture description.\n");
            }
            else {
              iVar5 = av_buffer_alloc(local_74 + 0x20);
              *piVar3 = iVar5;
              if (((iVar5 != 0) && (local_74 != 0)) &&
                 (uVar6 = avio_read(param_2,*(undefined4 *)(iVar5 + 4)), uVar6 == local_74)) {
                puVar7 = (undefined4 *)(uVar6 + *(int *)(*piVar3 + 4));
                *puVar7 = 0;
                puVar7[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar7[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar7[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                puVar7[4] = 0;
                puVar7[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                puVar7[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                puVar7[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                local_70[1] = piVar3;
                uVar4 = *param_5;
                *local_70 = &DAT_000b4d6c;
                local_70[2] = uVar4;
                *param_5 = local_70;
                return;
              }
            }
            goto LAB_0004828a;
          }
          break;
        }
        piVar2 = (int *)(pcVar9 + 0x44);
        pcVar9 = pcVar9 + 0x24;
      } while (*piVar2 != 0);
      av_log(param_1,0x18,"Unknown attached picture mimetype: %s, skipping.\n",auStack_68);
    }
LAB_0004828a:
    local_6c = piVar3;
    av_buffer_unref(piVar3);
    av_freep(local_6c + 2);
    av_freep(&local_6c);
  }
LAB_00048174:
  av_freep(&local_70);
  avio_seek(param_2,0,iVar8,(int)((ulonglong)uVar11 >> 0x20) + iVar1 + (uint)bVar10,0);
  return;
}
