// 功能：实现 getDeviceIdFromState：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getDeviceIdFromState
// 地址：0x14af54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014af88) */

void getDeviceIdFromState(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*(int *)(param_2 + 0x28) == param_1) {
      return;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 0x78;
  } while (iVar1 != 7);
  return;
}
