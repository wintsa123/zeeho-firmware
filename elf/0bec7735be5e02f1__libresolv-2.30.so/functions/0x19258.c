// 功能：实现 _gethtbyaddr：处理相关业务逻辑；调用 _sethtent、_gethtent、memcmp、FUN_00019000，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_gethtbyaddr
// 地址：0x19258
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int _gethtbyaddr(void *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int iVar2;

  _sethtent(0);
  do {
    iVar1 = _gethtent();
    if (iVar1 == 0) break;
  } while ((*(int *)(iVar1 + 8) != param_3) ||
          (iVar2 = memcmp((void *)**(undefined4 **)(iVar1 + 0x10),param_1,param_2), iVar2 != 0));
  FUN_00019000();
  return iVar1;
}
