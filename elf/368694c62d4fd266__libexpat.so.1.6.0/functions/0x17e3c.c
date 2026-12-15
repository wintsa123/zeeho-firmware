// 功能：实现 XML_GetParsingStatus：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "status != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：XML_GetParsingStatus
// 地址：0x17e3c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_GetParsingStatus(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status != NULL","lib/xmlparse.c",0x726,"XML_GetParsingStatus");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x1e4);
  *param_2 = *(undefined4 *)(param_1 + 0x1e0);
  param_2[1] = uVar1;
  return;
}
