// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、FUN_000ade74、FUN_000add6c、xmlRegNewExecCtxt、FUN_000abe3c，使用字符串 "callback on %s missing context "，并访问全局量 LAB_000b2e30，根据条件分支处理。
// 名称：FUN_000b2d24
// 地址：0xb2d24
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b2d24(undefined4 param_1,char *param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *__format;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;

  if (param_4 == 0) {
    fprintf(stderr,"callback on %s missing context\n",param_2);
    return;
  }
  iVar7 = *(int *)(param_4 + 0x68);
  *(undefined4 *)(param_4 + 100) = 1;
  if (param_3 == (int *)0x0) {
    if (*param_2 == '#') {
      return;
    }
    __format = "callback on %s missing define\n";
  }
  else {
    if (*param_3 == 4) {
      if (*(int *)(iVar7 + 4) != 1) {
        FUN_000ade74(param_4,0x17,0,0,0);
        if (-1 < *(int *)(param_4 + 0x1c) << 0x1f) {
          FUN_000add6c(param_4);
        }
        goto LAB_000b2e30;
      }
      if (param_3[0xd] == 0) {
        *(undefined4 *)(param_4 + 100) = 0;
        *(int **)(param_4 + 0x6c) = param_3;
        return;
      }
      iVar2 = xmlRegNewExecCtxt(param_3[0xd],0xb2d25,param_4);
      if (iVar2 == 0) goto LAB_000b2e30;
      FUN_000abe3c(param_4,iVar2);
      iVar2 = FUN_000acfe4(param_4,iVar7);
      if (iVar2 == 0) goto LAB_000b2e30;
      iVar3 = param_3[9];
      uVar8 = *(undefined4 *)(param_4 + 0x3c);
      *(int *)(param_4 + 0x3c) = iVar2;
      if (iVar3 == 0) {
LAB_000b2e8a:
        *(undefined4 *)(iVar2 + 4) = 0;
        iVar7 = FUN_000ae2c8(param_4,1);
        if (iVar7 != 0) {
          *(undefined4 *)(param_4 + 100) = 0xffffffff;
        }
        FUN_000ad928(param_4,*(undefined4 *)(param_4 + 0x3c));
        iVar7 = *(int *)(param_4 + 100);
LAB_000b2ea2:
        if (iVar7 != -1) goto LAB_000b2ea6;
      }
      else {
        iVar3 = FUN_000b2c88(param_4);
        if (iVar3 != 0) {
          uVar4 = *(undefined4 *)(iVar7 + 8);
          *(undefined4 *)(param_4 + 100) = 0xffffffff;
          FUN_000ade74(param_4,0x18,uVar4,0,0);
        }
        iVar2 = *(int *)(param_4 + 0x3c);
        if (iVar2 != 0) goto LAB_000b2e8a;
        piVar5 = *(int **)(param_4 + 0x40);
        if (piVar5 == (int *)0x0) {
LAB_000b2ecc:
          iVar7 = *(int *)(param_4 + 100);
          goto LAB_000b2ea2;
        }
        uVar9 = *(uint *)(param_4 + 0x1c);
        if (*piVar5 < 1) {
          uVar6 = uVar9;
        }
        else {
          iVar7 = 0;
          do {
            iVar2 = *(int *)(piVar5[2] + iVar7 * 4);
            iVar7 = iVar7 + 1;
            *(int *)(param_4 + 0x3c) = iVar2;
            *(undefined4 *)(iVar2 + 4) = 0;
            iVar2 = FUN_000ae2c8(param_4,0);
            if (iVar2 == 0) {
              bVar1 = false;
              goto LAB_000b2dd6;
            }
            piVar5 = *(int **)(param_4 + 0x40);
          } while (iVar7 < *piVar5);
          uVar6 = *(uint *)(param_4 + 0x1c);
        }
        *(uint *)(param_4 + 0x1c) = uVar6 | 1;
        bVar1 = iVar3 == 0;
        FUN_000ae34c(param_4);
LAB_000b2dd6:
        piVar5 = *(int **)(param_4 + 0x40);
        if (0 < *piVar5) {
          iVar7 = 0;
          do {
            iVar2 = iVar7 * 4;
            iVar7 = iVar7 + 1;
            FUN_000ad928(param_4,*(undefined4 *)(piVar5[2] + iVar2));
            piVar5 = *(int **)(param_4 + 0x40);
          } while (iVar7 < *piVar5);
        }
        FUN_000abda0(param_4);
        *(uint *)(param_4 + 0x1c) = uVar9;
        *(undefined4 *)(param_4 + 0x40) = 0;
        if (!bVar1) goto LAB_000b2ecc;
        *(undefined4 *)(param_4 + 100) = 0xffffffff;
      }
      if (-1 < *(int *)(param_4 + 0x1c) << 0x1f) {
        FUN_000add6c(param_4);
      }
LAB_000b2ea6:
      *(undefined4 *)(param_4 + 0x3c) = uVar8;
      return;
    }
    __format = "callback on %s define is not element\n";
  }
  fprintf(stderr,__format,param_2);
  if (*(int *)(param_4 + 0x28) == 0) {
    *(undefined4 *)(param_4 + 0x28) = 0x25;
  }
LAB_000b2e30:
  *(undefined4 *)(param_4 + 100) = 0xffffffff;
  return;
}
