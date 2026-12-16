// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00099f5c、FUN_0005fdbc，操作全局量 LAB_000607b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00060e1c
// 地址：0x60e1c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000607fe) */
/* WARNING: Removing unreachable block (ram,0x00060806) */
/* WARNING: Removing unreachable block (ram,0x0006081c) */
/* WARNING: Removing unreachable block (ram,0x000607ea) */
/* WARNING: Removing unreachable block (ram,0x000607f4) */
/* WARNING: Removing unreachable block (ram,0x000607ce) */

int FUN_00060e1c(int param_1,uint *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = *(undefined1 *)(param_3 + 0x3d);
  *(bool *)(param_1 + 0x3a) = param_4 != 0;
  *(undefined1 *)(param_1 + 0x39) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0x1000101;
  *(undefined2 *)(param_1 + 0x40) = 0x100;
  *(undefined2 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  iVar2 = *(int *)(param_3 + 0x2c);
  *(int *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  if (1 < iVar2 - 1U) {
    return 6;
  }
  uVar1 = (undefined1)iVar2;
  *(undefined1 *)(param_1 + 0x48) = uVar1;
  *(undefined1 *)(param_1 + 0x41) = uVar1;
  if (*(char *)(param_1 + 0x40) != '\0') goto LAB_000607b8;
  if (*(char *)(param_1 + 0x39) == '\0') {
    if (*(int *)(param_1 + 0x24) == 7) goto LAB_000607b8;
  }
  else {
    if (*(int *)(param_1 + 0x24) == 7) goto LAB_000607b8;
    if (*(char *)(param_1 + 0x38) == '\0') {
      if (param_2 != (uint *)0x0) {
        uVar3 = param_2[1];
        if (uVar3 + 1 < 0x20) {
          param_2[1] = uVar3 + 1;
          *param_2 = *param_2 << 1;
        }
        else {
          FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar3 & 0xff),0x20);
          *param_2 = 0;
          param_2[1] = uVar3 - 0x1f;
        }
      }
      iVar2 = FUN_0005fdbc(param_1,param_2,0,param_6);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_000607b8;
    }
  }
  if (param_2 != (uint *)0x0) {
    uVar3 = param_2[1];
    if (uVar3 + 1 < 0x20) {
      param_2[1] = uVar3 + 1;
      *param_2 = *param_2 << 1 | 1;
    }
    else {
      FUN_00099f5c(param_2 + 2,1U >> (uVar3 - 0x1f & 0xff) | *param_2 << (0x20 - uVar3 & 0xff),0x20)
      ;
      *param_2 = 1;
      param_2[1] = uVar3 - 0x1f;
    }
  }
LAB_000607b8:
  if ((*(char *)(param_1 + 0x3c) != '\0') && (*(char *)(param_1 + 0x3d) != '\0')) {
    iVar2 = 0;
    do {
      if (param_2 != (uint *)0x0) {
        uVar3 = param_2[1];
        if (uVar3 + 8 < 0x20) {
          param_2[1] = uVar3 + 8;
          *param_2 = *param_2 << 8;
        }
        else {
          FUN_00099f5c(param_2 + 2,*param_2 << (0x20 - uVar3 & 0xff) | 0U >> (uVar3 - 0x18 & 0xff),
                       0x20);
          *param_2 = 0;
          param_2[1] = uVar3 - 0x18;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x3d));
  }
  return 0;
}
