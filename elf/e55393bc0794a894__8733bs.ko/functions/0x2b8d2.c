// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_memcmp，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b8d2
// 地址：0x2b8d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0002b8d2(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1e;
  undefined2 local_1a;

  local_1e = 0xffffffff;
  local_1a = 0xffff;
  if (*(int *)(param_2 + 8) != 0) {
    iVar2 = *(int *)(param_3 + 0xb0) + 4;
    iVar1 = _rtw_memcmp(iVar2,param_1 + 0x4760,6);
    if (((iVar1 != 0) || (iVar1 = _rtw_memcmp(iVar2,&local_1e,6), iVar1 != 0)) ||
       (((*(uint *)(param_1 + 0x18) & 8) != 0 &&
        ((((*(uint *)(param_1 + 0x18) & 1) == 0 && (*(char *)(param_1 + 0x4758) != -1)) &&
         (iVar1 = _rtw_memcmp(iVar2,param_1 + 0x4758,6), iVar1 != 0)))))) {
      (**(code **)(param_2 + 8))(param_1,param_3);
    }
  }
  return;
}
