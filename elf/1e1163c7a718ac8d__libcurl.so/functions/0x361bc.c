// 功能：实现 curl_mime_filename：处理相关业务逻辑；操作全局量 DAT_00075874、DAT_0007587c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：curl_mime_filename
// 地址：0x361bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_mime_filename(int param_1,int param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0x2b;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (param_2 != 0) {
    iVar1 = (*DAT_0007587c)(param_2);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
  }
  return 0;
}
