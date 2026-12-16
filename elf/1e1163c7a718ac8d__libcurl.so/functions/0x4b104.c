// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_url_cleanup，操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0004b104
// 地址：0x4b104
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004b104(int param_1)

{
  code *pcVar1;

  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xad4));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xad4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xad8));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xad8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xadc));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xadc) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xae0));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xae0) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xae4));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xae4) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xae8));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xae8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xaec));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_1 + 0xaec) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xaf0));
  *(undefined4 *)(param_1 + 0xaf0) = 0;
  curl_url_cleanup(*(undefined4 *)(param_1 + 0xad0));
  *(undefined4 *)(param_1 + 0xad0) = 0;
  return;
}
