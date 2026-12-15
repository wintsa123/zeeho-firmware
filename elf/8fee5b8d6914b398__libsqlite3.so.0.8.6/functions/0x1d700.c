// 功能：实现 sqlite3_set_auxdata：设置、写入或发送数据；调用 FUN_0001d698，操作全局量 LAB_0001d734，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_set_auxdata
// 地址：0x1d700
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_set_auxdata(int param_1,int param_2,int param_3,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  if (-1 < param_2) {
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    piVar2 = (int *)puVar3[0x33];
    iVar1 = param_2;
    if (piVar2 != (int *)0x0) {
      do {
        if ((*piVar2 == *(int *)(param_1 + 0x10)) && (iVar1 = piVar2[1], iVar1 == param_2)) {
          if ((code *)piVar2[3] != (code *)0x0) {
            (*(code *)piVar2[3])(piVar2[2]);
          }
          goto LAB_0001d734;
        }
        piVar2 = (int *)piVar2[4];
      } while (piVar2 != (int *)0x0);
    }
    piVar2 = (int *)FUN_0001d698(*puVar3,iVar1,0x14,0);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x10);
      piVar2[4] = puVar3[0x33];
      *piVar2 = iVar1;
      piVar2[1] = param_2;
      puVar3[0x33] = piVar2;
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined1 *)(param_1 + 0x19) = 1;
      }
LAB_0001d734:
      piVar2[2] = param_3;
      piVar2[3] = (int)UNRECOVERED_JUMPTABLE;
      return;
    }
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001d74a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_3);
  return;
}
