// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、nla_get_u32，操作全局量 DAT_000723bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000445f4
// 地址：0x445f4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000445f4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;

  iVar1 = FUN_0004b928(auStack_30,9,param_1,&DAT_000723bc);
  if (-1 < iVar1) {
    if (local_2c != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 1;
      param_2[1] = uVar2;
    }
    if (local_24 != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 4;
      param_2[2] = uVar2;
    }
    if (local_28 != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 2;
      *param_2 = uVar2;
    }
    if (local_18 != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 0x10;
      param_2[4] = uVar2;
    }
    if (local_1c != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 8;
      param_2[3] = uVar2;
    }
    iVar1 = 0;
    if (local_20 != 0) {
      uVar2 = nla_get_u32();
      param_2[6] = param_2[6] | 0x20;
      iVar1 = 0;
      param_2[5] = uVar2;
    }
  }
  return iVar1;
}
