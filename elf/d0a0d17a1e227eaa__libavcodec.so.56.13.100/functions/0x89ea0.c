// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Too many bits: %d "，并访问全局量 LAB_00089f38，根据条件分支处理。
// 名称：FUN_00089ea0
// 地址：0x89ea0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00089ea0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;

  iVar9 = *(int *)(param_1 + 0x974);
  if (param_2 != 0) {
    piVar10 = (int *)(*(int *)(param_1 + 0x970) + -4);
    iVar5 = param_2 + -1;
    do {
      uVar6 = *(uint *)(param_1 + 0xa28);
      uVar2 = *(int *)(param_1 + 0xa2c) - uVar6;
      if ((int)uVar2 < 1) {
        uVar2 = *(uint *)(param_1 + 0x9a0);
        uVar3 = 0;
LAB_00089f38:
        if (uVar2 != 0) goto LAB_00089f3e;
LAB_0008a106:
        uVar7 = (*(int *)(param_1 + 0x9a4) - (*(int *)(param_1 + 0x9a4) + 8U >> 4)) + uVar3;
        *(uint *)(param_1 + 0x9a4) = uVar7;
LAB_0008a118:
        if (uVar7 >> (uVar2 + 5 & 0xff) != 0 && uVar2 < 0x18) {
          *(uint *)(param_1 + 0x9a0) = uVar2 + 1;
        }
LAB_00089fac:
        if ((uVar3 & 1) == 0) {
          iVar4 = -(uVar3 >> 1);
        }
        else {
          iVar4 = (uVar3 >> 1) + 1;
        }
      }
      else {
        uVar3 = 0;
        do {
          uVar7 = uVar6 & 7;
          bVar1 = *(byte *)(*(int *)(param_1 + 0xa20) + (uVar6 >> 3));
          if ((int)uVar6 < *(int *)(param_1 + 0xa30)) {
            uVar6 = uVar6 + 1;
          }
          *(uint *)(param_1 + 0xa28) = uVar6;
        } while ((-1 < (int)(((uint)bVar1 << uVar7) << 0x18)) && (uVar3 = uVar3 + 1, uVar2 != uVar3)
                );
        if ((0xf28 < *(int *)(param_1 + 0x20)) && (0xf < (int)uVar3)) {
          uVar2 = uVar3 - 0x10;
          uVar3 = uVar2 & 0xf;
          uVar2 = *(int *)(param_1 + 0x9a0) + 4 + (uVar2 >> 4) * 4;
          *(uint *)(param_1 + 0x9a0) = uVar2;
          goto LAB_00089f38;
        }
        uVar2 = *(uint *)(param_1 + 0x9a0);
        if (uVar2 == 0) goto LAB_0008a106;
LAB_00089f3e:
        if (uVar2 < 0x1a) {
          uVar7 = *(uint *)(*(int *)(param_1 + 0xa20) + (uVar6 >> 3));
          uVar3 = (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (uVar6 & 7)) >> (0x20 - uVar2 & 0xff)) +
                  (uVar3 << (uVar2 & 0xff));
          uVar7 = (*(int *)(param_1 + 0x9a4) - (*(int *)(param_1 + 0x9a4) + 8U >> 4)) + uVar3;
          *(uint *)(param_1 + 0x9a4) = uVar7;
          uVar8 = *(uint *)(param_1 + 0xa30);
          if (uVar6 + uVar2 <= *(uint *)(param_1 + 0xa30)) {
            uVar8 = uVar6 + uVar2;
          }
          *(uint *)(param_1 + 0xa28) = uVar8;
          if ((uint)(1 << (uVar2 + 4 & 0xff)) <= uVar7) goto LAB_0008a118;
          *(uint *)(param_1 + 0x9a0) = uVar2 - 1;
          goto LAB_00089fac;
        }
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Too many bits: %d\n",uVar2,param_4);
        iVar4 = -0x41444e49;
      }
      piVar10 = piVar10 + 1;
      *piVar10 = iVar4;
      bVar11 = iVar5 != 0;
      iVar5 = iVar5 + -1;
    } while (bVar11);
    piVar10 = (int *)(iVar9 + -4);
    iVar9 = param_2 + -1;
    do {
      uVar2 = *(uint *)(param_1 + 0xa28);
      uVar6 = *(int *)(param_1 + 0xa2c) - uVar2;
      if ((int)uVar6 < 1) {
        uVar6 = *(uint *)(param_1 + 0x998);
        uVar3 = 0;
LAB_0008a03c:
        if (uVar6 != 0) goto LAB_0008a040;
LAB_0008a0ca:
        uVar2 = (*(int *)(param_1 + 0x99c) - (*(int *)(param_1 + 0x99c) + 8U >> 4)) + uVar3;
        *(uint *)(param_1 + 0x99c) = uVar2;
LAB_0008a0dc:
        if (uVar2 >> (uVar6 + 5 & 0xff) != 0 && uVar6 < 0x18) {
          *(uint *)(param_1 + 0x998) = uVar6 + 1;
        }
LAB_0008a0a6:
        if ((uVar3 & 1) == 0) {
          iVar5 = -(uVar3 >> 1);
        }
        else {
          iVar5 = (uVar3 >> 1) + 1;
        }
      }
      else {
        uVar3 = 0;
        do {
          uVar7 = uVar2 & 7;
          bVar1 = *(byte *)(*(int *)(param_1 + 0xa20) + (uVar2 >> 3));
          if ((int)uVar2 < *(int *)(param_1 + 0xa30)) {
            uVar2 = uVar2 + 1;
          }
          *(uint *)(param_1 + 0xa28) = uVar2;
        } while ((-1 < (int)(((uint)bVar1 << uVar7) << 0x18)) && (uVar3 = uVar3 + 1, uVar6 != uVar3)
                );
        if ((0xf28 < *(int *)(param_1 + 0x20)) && (0xf < (int)uVar3)) {
          uVar6 = uVar3 - 0x10;
          uVar3 = uVar6 & 0xf;
          uVar6 = *(int *)(param_1 + 0x998) + 4 + (uVar6 >> 4) * 4;
          *(uint *)(param_1 + 0x998) = uVar6;
          goto LAB_0008a03c;
        }
        uVar6 = *(uint *)(param_1 + 0x998);
        if (uVar6 == 0) goto LAB_0008a0ca;
LAB_0008a040:
        if (uVar6 < 0x1a) {
          uVar8 = *(uint *)(*(int *)(param_1 + 0xa20) + (uVar2 >> 3));
          uVar7 = uVar2 + uVar6;
          if (*(uint *)(param_1 + 0xa30) <= uVar2 + uVar6) {
            uVar7 = *(uint *)(param_1 + 0xa30);
          }
          uVar3 = (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar2 & 7)) >> (0x20 - uVar6 & 0xff)) +
                  (uVar3 << (uVar6 & 0xff));
          *(uint *)(param_1 + 0xa28) = uVar7;
          uVar2 = (*(int *)(param_1 + 0x99c) - (*(int *)(param_1 + 0x99c) + 8U >> 4)) + uVar3;
          *(uint *)(param_1 + 0x99c) = uVar2;
          if ((uint)(1 << (uVar6 + 4 & 0xff)) <= uVar2) goto LAB_0008a0dc;
          *(uint *)(param_1 + 0x998) = uVar6 - 1;
          goto LAB_0008a0a6;
        }
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Too many bits: %d\n",uVar6,param_4);
        iVar5 = -0x41444e49;
      }
      piVar10 = piVar10 + 1;
      *piVar10 = iVar5;
      bVar11 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar11);
  }
  return;
}
