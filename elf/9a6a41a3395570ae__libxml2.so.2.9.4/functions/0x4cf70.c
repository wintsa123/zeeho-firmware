// 功能：实现 xmlNodeSetLang：设置、写入或发送数据；调用 FUN_00047698、xmlSetNsProp，使用字符串 "http://www.w3.org/XML/1998/namespace"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNodeSetLang
// 地址：0x4cf70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNodeSetLang(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 4) - 3U < 0x13) ||
     (iVar1 = FUN_00047698(*(undefined4 *)(param_1 + 0x20),param_1,
                           "http://www.w3.org/XML/1998/namespace"), iVar1 == 0)) {
    return;
  }
  xmlSetNsProp(param_1,iVar1,"lang",param_2);
  return;
}
