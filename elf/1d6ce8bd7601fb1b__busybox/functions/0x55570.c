// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005551c、FUN_0008603c，操作全局量 DAT_000d9a5c、DAT_000d9b28，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055570
// 地址：0x55570
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055570(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  piVar5 = DAT_000d9b28 + 0x1f;
  piVar3 = DAT_000d9b28;
LAB_0005558c:
  if (piVar3 == piVar5) {
    FUN_0005551c();
    return;
  }
  piVar4 = piVar3;
LAB_000555aa:
  do {
    piVar1 = (int *)*piVar4;
    if (piVar1 == (int *)0x0) break;
    if (piVar1[2] == 0) {
      iVar2 = piVar1[1];
LAB_0005559e:
      if (param_1 <= iVar2) {
        *piVar4 = *piVar1;
        FUN_0008603c();
        goto LAB_000555aa;
      }
    }
    else if (piVar1[2] == 2) {
      iVar2 = DAT_000d91b8;
      goto LAB_0005559e;
    }
    piVar4 = piVar1;
  } while( true );
  piVar3 = piVar3 + 1;
  goto LAB_0005558c;
}
