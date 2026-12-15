// 功能：判断 URI 是否使用默认端口：80 且 scheme 为 HTTP(0)，或 443 且 scheme 为 HTTPS(1) 时返回真，否则返回假。
// 名称：FUN_0038a1be
// 地址：0x38a1be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0038a1be(URI *param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = Aws::Http::URI::GetPort(param_1);
  if (iVar1 == 0x50) {
    iVar1 = Aws::Http::URI::GetScheme(param_1);
    bVar2 = iVar1 == 0;
  }
  else if (iVar1 == 0x1bb) {
    iVar1 = Aws::Http::URI::GetScheme(param_1);
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
