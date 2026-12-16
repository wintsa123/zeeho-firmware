// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_000c1a3a、write_hw_efuse_88xx、efuse，使用字符串 "[ERR]write efuse "，并访问全局量 LAB_000c1f60，根据条件分支处理。
// 名称：FUN_000c1edc
// 地址：0xc1edc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c1edc(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_38;
  char local_29 [5];

  local_38 = FUN_000c1a3a(param_1,local_29);
  if (local_38 == 0) {
    uVar5 = 0;
    if (param_2[1] == 0) {
      local_38 = 0;
    }
    else {
      do {
        bVar1 = *(byte *)(param_3 + (uVar5 >> 4));
        if ((uVar5 & 8) == 0) {
          uVar6 = (uint)(bVar1 >> 4);
        }
        else {
          uVar6 = bVar1 & 0xf;
        }
        if (uVar6 != 0) {
          if (local_29[0] != '\0') {
            uVar4 = uVar5 - 0x200;
            bVar9 = 0x16 < uVar4;
            bVar8 = uVar4 == 0x17;
            if (0x17 < uVar4) {
              bVar9 = 0x48 < uVar5 - 0x150;
              bVar8 = uVar5 - 0x150 == 0x49;
            }
            if (!bVar9 || bVar8) {
              iVar3 = *(int *)(param_1 + 0x130);
              iVar2 = uVar5 + 1;
              uVar4 = 0;
              do {
                if (((int)uVar6 >> (uVar4 & 0xff) & 1U) != 0) {
                  iVar7 = write_hw_efuse_88xx(param_1,iVar3,(uVar5 >> 3 & 7) << 5 | 0xf);
                  if (iVar7 != 0) {
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse\n");
LAB_000c1f60:
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]super usb efuse\n");
                    return iVar7;
                  }
                  iVar7 = write_hw_efuse_88xx(param_1,iVar3 + 1,
                                              (uVar6 & 1 << (uVar4 & 0xff) ^ 0xf) +
                                              (uVar5 >> 3 & 0x78) * 2);
                  if (iVar7 != 0) {
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(+1)\n");
                    goto LAB_000c1f60;
                  }
                  iVar7 = write_hw_efuse_88xx(param_1,iVar3 + 2,
                                              *(undefined1 *)(*param_2 + iVar2 + -1));
                  if (iVar7 != 0) {
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)\n");
                    goto LAB_000c1f60;
                  }
                  iVar7 = write_hw_efuse_88xx(param_1,iVar3 + 3,*(undefined1 *)(*param_2 + iVar2));
                  if (iVar7 != 0) {
                    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)+1\n");
                    goto LAB_000c1f60;
                  }
                  iVar3 = iVar3 + 4;
                }
                uVar4 = uVar4 + 1;
                iVar2 = iVar2 + 2;
              } while (uVar4 != 4);
              *(int *)(param_1 + 0x130) = iVar3;
              goto LAB_000c210c;
            }
          }
          if (uVar5 < 0x80) {
            iVar3 = *(int *)(param_1 + 0x130);
            iVar2 = write_hw_efuse_88xx(param_1,iVar3,(uVar6 ^ 0xf) + (uVar5 >> 3) * 0x10 & 0xff);
            if (iVar2 != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse\n");
LAB_000c21e6:
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]extend efuse");
              return iVar2;
            }
            iVar3 = iVar3 + 1;
            iVar7 = uVar5 + 1;
            uVar4 = 0;
            do {
              if (((int)uVar6 >> (uVar4 & 0xff) & 1U) != 0) {
                iVar2 = write_hw_efuse_88xx(param_1,iVar3,*(undefined1 *)(*param_2 + iVar7 + -1));
                if (iVar2 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)\n");
                  goto LAB_000c21e6;
                }
                iVar2 = write_hw_efuse_88xx(param_1,iVar3 + 1,*(undefined1 *)(*param_2 + iVar7));
                if (iVar2 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)+1\n");
                  goto LAB_000c21e6;
                }
                iVar3 = iVar3 + 2;
              }
              uVar4 = uVar4 + 1;
              iVar7 = iVar7 + 2;
            } while (uVar4 != 4);
            *(int *)(param_1 + 0x130) = iVar3;
          }
          else {
            iVar3 = *(int *)(param_1 + 0x130);
            iVar2 = write_hw_efuse_88xx(param_1,iVar3,(uVar5 >> 3 & 7) << 5 | 0xf);
            if (iVar2 != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse\n");
LAB_000c2190:
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]extend efuse\n");
              return iVar2;
            }
            iVar2 = write_hw_efuse_88xx(param_1,iVar3 + 1,
                                        (uVar5 >> 3 & 0xf8) * 2 + (uVar6 ^ 0xf) & 0xff);
            if (iVar2 != 0) {
              (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                        (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(+1)\n");
              goto LAB_000c2190;
            }
            iVar3 = iVar3 + 2;
            iVar7 = uVar5 + 1;
            uVar4 = 0;
            do {
              if (((int)uVar6 >> (uVar4 & 0xff) & 1U) != 0) {
                iVar2 = write_hw_efuse_88xx(param_1,iVar3,*(undefined1 *)(*param_2 + iVar7 + -1));
                if (iVar2 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)\n");
                  goto LAB_000c2190;
                }
                iVar2 = write_hw_efuse_88xx(param_1,iVar3 + 1,*(undefined1 *)(*param_2 + iVar7));
                if (iVar2 != 0) {
                  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]write efuse(<<1)+1\n");
                  goto LAB_000c2190;
                }
                iVar3 = iVar3 + 2;
              }
              uVar4 = uVar4 + 1;
              iVar7 = iVar7 + 2;
            } while (uVar4 != 4);
            *(int *)(param_1 + 0x130) = iVar3;
          }
        }
LAB_000c210c:
        uVar5 = uVar5 + 8 & 0xffff;
      } while (uVar5 < (uint)param_2[1]);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]super_usb_chk\n");
  }
  return local_38;
}
