// 功能：实现 critical：中止执行流程或报告断言失败；调用 QMessageLogger::critical、FUN_414db208、FUN_414daff8、abort、FUN_414d7bdc，根据条件分支处理，返回处理结果。
// 名称：critical
// 地址：0x414db370
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical(char const*, ...) const */

void QMessageLogger::critical(char *param_1,...)

{
  int iVar1;
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 *local_20;
  undefined4 *puStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_1c = &uStack_8;
  local_20 = QArrayData::shared_null;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_414db208(2,param_1,in_r1,puStack_1c,&local_20);
  iVar1 = FUN_414daff8();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_414d7bdc(&local_20);
  return;
}
