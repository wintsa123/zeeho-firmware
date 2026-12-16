// 功能：实现 pclose_ext：处理相关业务逻辑；调用 fileno、__errno_location、pclose、pclose_ext_tmp，操作全局量 DAT_00133130，根据条件分支处理，读写参数对象字段。
// 名称：pclose_ext
// 地址：0x23e5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 pclose_ext(FILE *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = fileno(param_1);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    uVar3 = 0xffffffff;
  }
  else if (*(int *)(DAT_00133130 + iVar1 * 4) == -1) {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
    uVar3 = 0xffffffff;
  }
  else {
    pclose(param_1);
    pclose_ext_tmp(iVar1);
    uVar3 = 0;
  }
  return uVar3;
}
