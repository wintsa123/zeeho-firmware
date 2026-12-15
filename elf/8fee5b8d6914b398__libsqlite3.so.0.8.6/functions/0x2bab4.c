// 功能：实现 sqlite3_aggregate_context：处理相关业务逻辑；调用 FUN_00026e98、FUN_0002ba58、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sqlite3_aggregate_context
// 地址：0x2bab4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 sqlite3_aggregate_context(int param_1,size_t param_2)

{
  void *__s;
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_1 + 8);
  if ((int)((uint)*(ushort *)(puVar1 + 2) << 0x12) < 0) {
    return puVar1[4];
  }
  if ((int)param_2 < 1) {
    if ((*(ushort *)(puVar1 + 2) & 0x2460) == 0) {
      *(undefined2 *)(puVar1 + 2) = 1;
    }
    else {
      FUN_00026e98(puVar1);
    }
    puVar1[4] = 0;
    return 0;
  }
  if ((int)puVar1[6] < (int)param_2) {
    FUN_0002ba58(puVar1,param_2);
    __s = (void *)puVar1[4];
  }
  else {
    __s = (void *)puVar1[5];
    puVar1[4] = __s;
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(puVar1 + 2) = 0x2000;
  *puVar1 = uVar2;
  uVar2 = 0;
  if (__s != (void *)0x0) {
    memset(__s,0,param_2);
    uVar2 = puVar1[4];
  }
  return uVar2;
}
