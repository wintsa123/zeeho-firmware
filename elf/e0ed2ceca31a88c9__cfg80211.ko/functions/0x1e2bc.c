// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse，操作全局量 DAT_0002d984，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e2bc
// 地址：0x1e2bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int FUN_0001e2bc(ushort *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_40 [4];
  int local_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  ushort *local_30;
  int local_2c;
  int local_28;
  ushort *local_24;
  int local_20;
  int iStack_1c;
  int local_18;
  ushort *local_14;

  iVar1 = nla_parse(auStack_34,8,param_1 + 2,*param_1 - 4,&_LANCHOR2);
  if (iVar1 == 0) {
    *(bool *)(param_2 + 7) = local_20 != 0;
    *(bool *)((int)param_2 + 0x1d) = iStack_1c != 0;
    if (local_20 != 0) {
      *(undefined2 *)((int)param_2 + 0x1e) = 0x101;
    }
    if (iStack_1c != 0) {
      *(undefined1 *)((int)param_2 + 0x1f) = 1;
    }
    if (local_2c != 0) {
      param_2[5] = (uint)*(byte *)(local_2c + 4);
    }
    if (local_30 != (ushort *)0x0) {
      *param_2 = local_30 + 2;
      param_2[2] = *local_30 - 4;
    }
    if (local_24 != (ushort *)0x0) {
      param_2[1] = local_24 + 2;
      param_2[3] = *local_24 - 4;
    }
    if (local_28 != 0) {
      param_2[4] = *(undefined4 *)(local_28 + 4);
    }
    if ((local_18 == 0) || (uVar2 = *(uint *)(local_18 + 4), param_2[6] = uVar2, uVar2 < 3)) {
      if ((local_14 != (ushort *)0x0) &&
         (iVar1 = nla_parse(auStack_40,2,local_14 + 2,*local_14 - 4,&DAT_0002d984), iVar1 == 0)) {
        *(bool *)((int)param_2 + 0x1e) = local_3c != 0;
        *(bool *)((int)param_2 + 0x1f) = iStack_38 != 0;
      }
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}
