// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OpenSSL_version_num、curl_msnprintf，使用字符串 "%s/%lx.%lx.%lx%s"，根据条件分支处理。
// 名称：FUN_000522f8
// 地址：0x522f8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000522f8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char local_1c;
  char local_1b;
  undefined1 local_1a;

  local_1a = 0;
  local_1b = '\0';
  uVar1 = OpenSSL_version_num();
  if (uVar1 < 0x906000) {
    uVar1 = 1;
    local_1c = '\0';
    uVar3 = 1;
    uVar4 = 1;
  }
  else if ((uVar1 & 0xff0) == 0) {
    uVar4 = uVar1 >> 0x1c;
    uVar3 = (uVar1 & 0xfffffff) >> 0x14;
    local_1c = '\0';
    uVar1 = (uVar1 & 0xfffff) >> 0xc;
  }
  else {
    uVar2 = (uVar1 & 0xfff) >> 4;
    if (uVar2 < 0x1b) {
      local_1c = (char)(uVar1 >> 4) + '`';
      uVar4 = uVar1 >> 0x1c;
      uVar3 = (uVar1 & 0xfffffff) >> 0x14;
      uVar1 = (uVar1 & 0xfffff) >> 0xc;
    }
    else {
      uVar2 = uVar2 - 1;
      uVar4 = uVar1 >> 0x1c;
      local_1c = 'z';
      uVar3 = (uVar1 & 0xfffffff) >> 0x14;
      uVar1 = (uVar1 & 0xfffff) >> 0xc;
      local_1b = (char)uVar2 + (char)(uVar2 / 0x1a) * -0x1a + 'b';
    }
  }
  curl_msnprintf(param_1,param_2,"%s/%lx.%lx.%lx%s","OpenSSL",uVar4,uVar3,uVar1,&local_1c);
  return;
}
