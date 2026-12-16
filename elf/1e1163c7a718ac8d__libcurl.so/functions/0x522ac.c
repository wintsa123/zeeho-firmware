// 功能：内部函数：作为内部辅助例程执行数据处理；调用 UI_get_string_type、UI_get0_user_data、UI_get_input_flags、UI_set_result、UI_OpenSSL，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000522ac
// 地址：0x522ac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000522ac(UI *param_1,UI_STRING *param_2)

{
  UI_string_types UVar1;
  UI_METHOD *pUVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  char *result;
  int iVar4;
  UI_STRING *extraout_r1;

  UVar1 = UI_get_string_type(param_2);
  if (((UVar1 - UIT_PROMPT < 2) && (result = UI_get0_user_data(param_1), result != (char *)0x0)) &&
     (iVar4 = UI_get_input_flags(param_2), iVar4 << 0x1e < 0)) {
    UI_set_result(param_1,param_2,result);
    return 1;
  }
  pUVar2 = UI_OpenSSL();
  UNRECOVERED_JUMPTABLE = (code *)UI_method_get_reader((UI *)pUVar2,extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x000522d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar3;
}
