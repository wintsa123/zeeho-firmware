// 功能：实现 CsrBtHoghFindReportInfoByIdType：查询、读取或获取所需数据；调用 CsrCmnListSearch、__stack_chk_fail，操作全局量 DAT_002e75f9，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghFindReportInfoByIdType
// 地址：0x2e7ea8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghFindReportInfoByIdType(int param_1,undefined1 param_2,undefined1 param_3)

{
  undefined1 local_10;
  undefined1 local_f;
  int local_c;

  local_c = __stack_chk_guard;
  local_10 = param_2;
  local_f = param_3;
  CsrCmnListSearch(param_1 + 0x24,&DAT_002e75f9,&local_10);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
