// 功能：实现 fatal：中止执行流程或报告断言失败；调用 QMessageLogger::fatal、FUN_414db208、abort，返回处理结果。
// 名称：fatal
// 地址：0x414d36e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::fatal(char const*, ...) const */

void QMessageLogger::fatal(char *param_1,...)

{
  undefined4 in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 *local_18;
  undefined4 *puStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puStack_14 = &uStack_8;
  local_18 = QArrayData::shared_null;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  FUN_414db208(3,param_1,in_r1,puStack_14,&local_18,in_r1);
                    /* WARNING: Subroutine does not return */
  abort();
}
