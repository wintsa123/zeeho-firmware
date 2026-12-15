// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、avio_feof、avio_seek、FUN_0002f020，使用字符串 "\r "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a5854
// 地址：0xa5854
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5854(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *__s;
  int iVar10;
  undefined8 uVar11;
  undefined1 uStack_103d;
  int iStack_103c;
  int local_1038;
  uint uStack_1034;
  uint uStack_1030;
  int iStack_102c;
  char acStack_1028 [4100];

  uVar9 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = avformat_new_stream(param_1,0);
  if (iVar4 == 0) {
    return 0xfffffff4;
  }
  avpriv_set_pts_info(iVar4,0x40,1,100);
  iVar4 = *(int *)(iVar4 + 8);
  *(undefined4 *)(iVar4 + 8) = 3;
  *(undefined4 *)(iVar4 + 0x30) = 0x56506c72;
  while (iVar4 = avio_feof(*(undefined4 *)(param_1 + 0x10)), iVar4 == 0) {
    uVar11 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    iVar4 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),acStack_1028,0x1000);
    if (iVar4 == 0) break;
    sVar5 = strcspn(acStack_1028,"\r\n");
    acStack_1028[sVar5] = '\0';
    iVar6 = __isoc99_sscanf(acStack_1028,"%d:%d:%d.%d%c%n",&iStack_103c,&local_1038,&uStack_1034,
                            &uStack_1030,&uStack_103d,&iStack_102c);
    uVar3 = uStack_1030;
    uVar2 = uStack_1034;
    iVar10 = local_1038;
    iVar4 = iStack_103c;
    if (4 < iVar6) {
      __s = acStack_1028 + iStack_102c;
      sVar5 = strlen(__s);
      iVar6 = FUN_00097a04(uVar9,__s,sVar5,0);
      if (iVar6 == 0) {
        return 0xfffffff4;
      }
      *(undefined4 *)(iVar6 + 0x30) = 0xffffffff;
      *(undefined8 *)(iVar6 + 0x40) = uVar11;
      lVar1 = (longlong)iVar4 * 0xe10 +
              ((longlong)(int)((ulonglong)((longlong)iVar10 * 0x3c) >> 0x20) << 0x20 |
              (longlong)iVar10 * 0x3c & 0xffffffffU);
      uVar8 = (uint)lVar1;
      uVar7 = uVar8 + uVar2;
      iVar4 = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar8,uVar2);
      iVar10 = iVar4 * 3 + (uint)CARRY4(uVar7,uVar7) + (uint)CARRY4(uVar7 * 2,uVar7);
      *(uint *)(iVar6 + 8) = uVar7 * 100 + uVar3;
      *(uint *)(iVar6 + 0xc) =
           (iVar10 * 0x20 | uVar7 * 3 >> 0x1b) + iVar10 + (uint)CARRY4(uVar7 * 0x60,uVar7 * 3) +
           iVar4 + (uint)CARRY4(uVar7 * 99,uVar7) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7 * 100,uVar3);
    }
  }
  FUN_00097aa8(uVar9);
  return 0;
}
