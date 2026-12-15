// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、avio_alloc_context、avio_rl32、avio_get_str16le、avio_skip，使用字符串 "GAB2"，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：FUN_00029e50
// 地址：0x29e50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00029e50(undefined4 param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  char *__s1;
  undefined4 local_140;
  int local_13c [2];
  void *pvStack_134;
  size_t sStack_130;
  undefined4 uStack_12c;
  char local_128 [260];

  uVar6 = *(int *)((int)param_3 + 0x1c) - 7;
  if (uVar6 < 0x7fffffd8) {
    __s1 = *(char **)((int)param_3 + 0x18);
    iVar1 = strcmp(__s1,"GAB2");
    if (iVar1 == 0) {
      if (*(short *)(__s1 + 5) != 2) {
        return 0;
      }
      local_140 = 0x32;
      iVar1 = *(int *)(param_2 + 0xc);
      local_13c[0] = avio_alloc_context(__s1 + 7,uVar6,0,0,0,0,0);
      uVar6 = avio_rl32();
      if (uVar6 <= (uint)(*(int *)(local_13c[0] + 0x10) - *(int *)(local_13c[0] + 0xc))) {
        iVar2 = avio_get_str16le(local_13c[0],uVar6,local_128,0x100);
        avio_skip(local_13c[0],uVar6,uVar6 - iVar2,0);
        if (local_128[0] != '\0') {
          av_dict_set(param_2 + 0x58,"title",local_128,0);
        }
        avio_rl16(local_13c[0]);
        avio_rl32(local_13c[0]);
        __n = *(int *)(local_13c[0] + 0x10) - *(int *)(local_13c[0] + 0xc);
        pvStack_134 = (void *)av_mallocz(__n + 0x20);
        uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_13c[1] = 0;
        sStack_130 = __n;
        if (pvStack_134 != (void *)0x0) {
          memcpy(pvStack_134,*(void **)(local_13c[0] + 0xc),__n);
          iVar2 = av_probe_input_format2(local_13c + 1,1,&local_140);
          av_freep(&pvStack_134);
          if (iVar2 != 0) {
            iVar3 = avformat_alloc_context();
            *(int *)(iVar1 + 0x438) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0x10) = local_13c[0];
              iVar3 = FUN_0009d068(iVar3,param_1);
              if (-1 < iVar3) {
                iVar2 = avformat_open_input(iVar1 + 0x438,&DAT_000b1968,iVar2,0);
                if (iVar2 == 0) {
                  FUN_0009fed4(*(undefined4 *)(iVar1 + 0x438),iVar1 + 0x440);
                  piVar7 = *(int **)(*(int *)(iVar1 + 0x438) + 0x1c);
                  memcpy(*(void **)(param_2 + 8),*(void **)(*piVar7 + 8),0x3d8);
                  iVar2 = *piVar7;
                  uVar4 = *(undefined4 *)(iVar2 + 0x28);
                  uVar5 = *(undefined4 *)(iVar2 + 0x2c);
                  *(undefined4 *)(*(int *)(iVar2 + 8) + 0x60) = 0;
                  avpriv_set_pts_info(param_2,0x40,uVar4,uVar5);
                }
                *(undefined4 *)(iVar1 + 0x490) = *(undefined4 *)((int)param_3 + 0x18);
                memset(param_3,0,0x50);
                return 1;
              }
            }
          }
        }
      }
      av_freep(iVar1 + 0x438);
      av_freep(local_13c);
      return 0;
    }
  }
  return 0;
}
