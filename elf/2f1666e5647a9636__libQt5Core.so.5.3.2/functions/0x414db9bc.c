// 功能：实现 critical：中止执行流程或报告断言失败；调用 QMessageLogger::critical、FUN_414db6d8、FUN_414db208、FUN_414daff8、abort，根据条件分支处理，返回处理结果。
// 名称：critical
// 地址：0x414db9bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical(QLoggingCategory const&, char const*, ...) const */

void QMessageLogger::critical(QLoggingCategory *param_1,char *param_2,...)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r2;
  int extraout_r2;
  undefined4 in_r3;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_4;

  if (param_2[10] != '\0') {
    local_24 = 1;
    uStack_20 = 0;
    local_1c = 0;
    uStack_18 = 0;
    local_14 = 0;
    uStack_4 = in_r3;
    uVar1 = FUN_414db6d8(&local_24,param_1,param_2);
    local_14 = *(undefined4 *)(extraout_r2 + 4);
    local_2c = QArrayData::shared_null;
    local_28 = &uStack_4;
    FUN_414db208(2,uVar1,in_r2,local_28,&local_2c);
    iVar2 = FUN_414daff8();
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    FUN_414d7bdc(&local_2c);
  }
  return;
}
