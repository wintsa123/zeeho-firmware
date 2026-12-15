// 功能：实现 hash_table_remove：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hash_table_remove
// 地址：0x13e36
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void hash_table_remove(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *__ptr;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = (**(code **)(param_1 + 0x4004))(param_2);
    uVar1 = uVar1 & 0xfff;
    puVar3 = *(undefined4 **)(param_1 + uVar1 * 4);
    puVar4 = puVar3;
    while (__ptr = puVar3, __ptr != (undefined4 *)0x0) {
      iVar2 = (**(code **)(param_1 + 0x4008))(*__ptr,param_2);
      puVar3 = (undefined4 *)__ptr[2];
      if (iVar2 != 0) {
        if (*(undefined4 **)(param_1 + uVar1 * 4) == __ptr) {
          *(undefined4 **)(param_1 + uVar1 * 4) = puVar3;
        }
        else {
          puVar4[2] = puVar3;
        }
        if (*(code **)(param_1 + 0x400c) != (code *)0x0) {
          (**(code **)(param_1 + 0x400c))(__ptr[1]);
        }
        free(__ptr);
        return;
      }
      puVar4 = __ptr;
    }
  }
  return;
}
