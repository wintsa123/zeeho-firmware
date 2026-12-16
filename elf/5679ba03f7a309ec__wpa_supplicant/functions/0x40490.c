// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000467dc、FUN_0004677c、FUN_00046020、FUN_000204c8，使用字符串 "WPA: Installing PTK to the driver"，并访问全局量 DAT_00103c91，根据条件分支处理。
// 名称：FUN_00040490
// 地址：0x40490
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00040490(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined *puVar6;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
  if (*(int *)(param_1 + 0x15c) == 0) {
    FUN_00020a34(uVar1,2,"WPA: Installing PTK to the driver");
    uVar1 = 0;
    if (*(int *)(param_1 + 0x478) == 1) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                   "WPA: Pairwise Cipher Suite: NONE - do not use pairwise keys");
    }
    else {
      iVar2 = FUN_000467dc();
      if (iVar2 == 0) {
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                     "WPA: Unsupported pairwise cipher %d",*(undefined4 *)(param_1 + 0x478));
      }
      else {
        uVar1 = FUN_0004677c(*(undefined4 *)(param_1 + 0x478));
        iVar2 = FUN_00046020(*(undefined4 *)(param_1 + 0x478));
        if ((iVar2 < 1) || (*(int *)(param_1 + 0x14c) != iVar2)) {
          FUN_000204c8(2,"WPA: TK length mismatch: %d != %lu",iVar2,*(undefined4 *)(param_1 + 0x14c)
                      );
        }
        else {
          uVar3 = FUN_00046758(*(undefined4 *)(param_1 + 0x478));
          if ((*(int *)(param_1 + 0x474) == 2) || (*(int *)(param_1 + 0x474) == 8)) {
            puVar6 = &DAT_00103c91;
          }
          else {
            puVar6 = (undefined *)(param_2 + 0x3d);
            FUN_00020888(2,"WPA: RSC",puVar6);
          }
          iVar4 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                            (**(undefined4 **)(param_1 + 0x3e4),uVar1,param_1 + 0x45c,
                             *(undefined4 *)(param_1 + 0x448),1,puVar6,uVar3,
                             (undefined4 *)(param_1 + 0xa4),iVar2,param_3 | 0x20);
          puVar5 = *(undefined4 **)(param_1 + 0x3e4);
          if (-1 < iVar4) {
            if ((code *)puVar5[0x20] != (code *)0x0) {
              (*(code *)puVar5[0x20])
                        (*puVar5,param_1 + 0x45c,*(undefined4 *)(param_1 + 0x478),
                         *(undefined4 *)(param_1 + 0x464),param_1 + 0x44);
            }
            *(undefined4 *)(param_1 + 0xa4) = 0;
            *(undefined4 *)(param_1 + 0xa8) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(param_1 + 0xac) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(param_1 + 0xb0) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(param_1 + 0xb4) = 0;
            *(undefined4 *)(param_1 + 0xb8) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(param_1 + 0xbc) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)(param_1 + 0xc0) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            *(undefined4 *)(param_1 + 0x15c) = 1;
            *(undefined4 *)(param_1 + 0x14c) = 0;
            if (*(int *)(param_1 + 0x428) == 0) {
              return 0;
            }
            FUN_000257a0(&LAB_000410d0_1,param_1,0);
            FUN_000256e6(*(undefined4 *)(param_1 + 0x428),0,&LAB_000410d0_1,param_1,0);
            return 0;
          }
          FUN_00020a34(puVar5[1],4,
                       "WPA: Failed to set PTK to the driver (alg=%d keylen=%d bssid=%02x:%02x:%02x:%02x:%02x:%02x idx=%d key_flag=0x%x)"
                       ,uVar1,iVar2,*(undefined1 *)(param_1 + 0x45c),
                       *(undefined1 *)(param_1 + 0x45d),*(undefined1 *)(param_1 + 0x45e),
                       *(undefined1 *)(param_1 + 0x45f),*(undefined1 *)(param_1 + 0x460),
                       *(undefined1 *)(param_1 + 0x461),*(undefined4 *)(param_1 + 0x448),param_3);
        }
      }
      uVar1 = 0xffffffff;
    }
  }
  else {
    FUN_00020a34(uVar1,2,"WPA: Do not re-install same PTK to the driver");
    uVar1 = 0;
  }
  return uVar1;
}
