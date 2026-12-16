// 功能：实现 curl_formfree：处理相关业务逻辑；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：curl_formfree
// 地址：0x260d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_formfree(int *param_1)

{
  uint uVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  do {
    piVar2 = (int *)*param_1;
    curl_formfree(param_1[9]);
    uVar1 = param_1[10];
    if (-1 < (int)(uVar1 << 0x1d)) {
      (*DAT_00075874)(param_1[1]);
      uVar1 = param_1[10];
    }
    if ((uVar1 & 0x58) == 0) {
      (*DAT_00075874)(param_1[3]);
    }
    (*DAT_00075874)(param_1[7]);
    (*DAT_00075874)(param_1[0xb]);
    (*DAT_00075874)(param_1);
    param_1 = piVar2;
  } while (piVar2 != (int *)0x0);
  return;
}
