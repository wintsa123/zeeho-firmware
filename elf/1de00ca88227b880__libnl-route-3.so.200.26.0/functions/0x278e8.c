// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004b928、nla_get_u32、nla_get_u16，操作全局量 DAT_00070940，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000278e8
// 地址：0x278e8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_000278e8(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar2 = FUN_0004b928(auStack_30,9,param_1,&DAT_00070940);
  if (-1 < iVar2) {
    if (local_28 == 0) {
      iVar2 = -0xe;
    }
    else {
      *(undefined4 *)(param_2 + 0x14) = 0;
      if (local_24 != 0) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        uVar3 = nla_get_u32();
        *(undefined4 *)(param_2 + 0x1c) = uVar3;
      }
      if (local_20 != 0) {
        *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 2;
        uVar1 = nla_get_u16();
        *(undefined2 *)(param_2 + 0x20) = uVar1;
      }
      iVar2 = 0;
      if (local_1c != 0) {
        *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 4;
        uVar3 = nla_get_u32();
        iVar2 = 0;
        *(undefined4 *)(param_2 + 0x18) = uVar3;
      }
    }
  }
  return iVar2;
}
