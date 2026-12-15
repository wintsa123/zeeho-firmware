// 功能：判断字节串前 param_2 字节是否含有不可打印控制字符（允许 \t、\n、\v、\f、\r）。
// 名称：FUN_000a5410
// 地址：0xa5410
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5410(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint local_10;
  byte *local_c;

  local_10 = 0;
  local_c = param_1;
  do {
    if (param_2 <= local_10) {
      return 0;
    }
    bVar1 = *local_c;
    iVar2 = iscntrl((uint)bVar1);
    if (iVar2 != 0) {
      if (bVar1 < 0xb) {
        if (bVar1 < 9) {
          return 1;
        }
      }
      else if (bVar1 != 0xd) {
        return 1;
      }
    }
    local_10 = local_10 + 1;
    local_c = local_c + 1;
  } while( true );
}
