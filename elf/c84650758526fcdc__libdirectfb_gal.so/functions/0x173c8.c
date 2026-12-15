// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_gfxcard_get_driver_data、gal_get_native_format、direct_messages_warn、gcoSURF_Construct、gcoSURF_GetAlignedSize，使用字符串 "galAllocateBuffer"，并访问全局量 LAB_00017428，根据条件分支处理。
// 名称：FUN_000173c8
// 地址：0x173c8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000173c8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int local_34;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  int local_28;
  int local_24 [2];

  iVar1 = dfb_gfxcard_get_driver_data();
  iVar9 = *(int *)(param_4 + 200);
  *(undefined4 *)(param_6 + 0x2c) = 0;
  *(undefined4 *)(param_6 + 0x30) = 0;
  local_34 = 0;
  if ((-1 < *(int *)(iVar9 + 0x168) << 0x1f) || (*(int *)(iVar9 + 0x16c) != 0)) {
    iVar2 = gal_get_native_format(*(undefined4 *)(iVar9 + 0xd8),&local_30);
    if (iVar2 != 0) {
      if (*(int *)(iVar9 + 0xcc) << 0x1b < 0) {
        iVar2 = 0;
        piVar7 = (int *)(*(int *)(iVar9 + 0x194) + -4);
        do {
          piVar7 = piVar7 + 1;
          if (*piVar7 == param_4) {
            iVar2 = iVar9 + iVar2 * 0x14;
            uVar4 = *(uint *)(iVar2 + 0xe4);
            if (uVar4 != 0) {
              iVar5 = *(int *)(iVar9 + 0xd0);
              if (*(uint *)(iVar2 + 0xf0) <
                  (uint)((int)(iVar5 * ((*(uint *)(iVar9 + 0xd8) & 0x7fffff) >> 0x11) + 7) >> 3))
              goto LAB_00017428;
              if ((uVar4 & 0x3f) == 0) {
                *(uint *)(param_6 + 0x2c) = uVar4;
                uVar8 = 8;
                uVar3 = *(undefined4 *)(iVar1 + 0xc);
                iVar5 = *(int *)(iVar9 + 0xd0);
                uVar6 = *(undefined4 *)(iVar9 + 0xd4);
                goto LAB_0001743a;
              }
              if (-1 < *direct_config << 0x1d) {
                direct_messages_warn
                          ("galAllocateBuffer","gc_dfb_pool.c",0x15c,
                           "Prealloc address is not aligned!\n");
                iVar5 = *(int *)(iVar9 + 0xd0);
              }
              goto LAB_00017428;
            }
            break;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 != 6);
      }
      iVar5 = *(int *)(iVar9 + 0xd0);
LAB_00017428:
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      uVar6 = *(undefined4 *)(iVar9 + 0xd4);
      if (*(int *)(param_6 + 0x2c) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 8;
      }
LAB_0001743a:
      iVar1 = gcoSURF_Construct(uVar3,iVar5,uVar6,1,6,local_30,uVar8,&local_34);
      if ((-1 < iVar1) &&
         (iVar1 = gcoSURF_GetAlignedSize(local_34,auStack_2c,&local_28,local_24), -1 < iVar1)) {
        *(undefined4 *)(param_6 + 4) = 0;
        *(int *)(param_6 + 8) = local_24[0];
        *(int *)(param_6 + 0x34) = local_34;
        *(int *)(param_6 + 0xc) = local_24[0] * local_28;
        uVar3 = *(undefined4 *)(param_3 + 8);
        uVar6 = *(undefined4 *)(param_3 + 0xc);
        uVar8 = *(undefined4 *)(param_3 + 0x10);
        *(undefined4 *)(param_6 + 0x10) = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_6 + 0x14) = uVar3;
        *(undefined4 *)(param_6 + 0x18) = uVar6;
        *(undefined4 *)(param_6 + 0x1c) = uVar8;
        uVar3 = *(undefined4 *)(param_3 + 0x18);
        *(undefined4 *)(param_6 + 0x20) = *(undefined4 *)(param_3 + 0x14);
        *(undefined4 *)(param_6 + 0x24) = uVar3;
        dfb_core_world(0);
        uVar3 = fusion_id();
        *(undefined4 *)(param_6 + 0x28) = uVar3;
        *(undefined4 *)(param_5 + 0xd0) = *(undefined4 *)(param_6 + 0xc);
        *(undefined4 *)(param_5 + 0xd4) = *(undefined4 *)(param_6 + 4);
        return 0;
      }
    }
    if (local_34 != 0) {
      gcoSURF_Destroy();
    }
  }
  return 0x192fa3a9;
}
