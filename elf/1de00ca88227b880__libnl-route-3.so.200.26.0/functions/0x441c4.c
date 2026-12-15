// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、nla_get_u8，操作全局量 DAT_000722c8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000441c4
// 地址：0x441c4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000441c4(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  int local_10;
  int local_c;

  iVar2 = FUN_0004b928(auStack_20,5,param_1,&DAT_000722c8);
  if (-1 < iVar2) {
    if (local_10 != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
      *param_2 = uVar1;
    }
    iVar2 = 0;
    if (local_c != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar2 = 0;
      param_2[1] = uVar1;
    }
  }
  return iVar2;
}
