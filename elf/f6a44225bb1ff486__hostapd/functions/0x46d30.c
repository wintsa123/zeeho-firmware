// 功能：内部函数：作为内部辅助例程执行数据处理；调用 send，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046d30
// 地址：0x46d30
// 组件：hostapd
// 反编译器：Ghidra 12.2

ssize_t FUN_00046d30(int param_1,undefined4 *param_2,byte *param_3,ushort param_4)

{
  ssize_t sVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 uStack_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  if ((*param_3 & param_3[1] & param_3[2] & param_3[3] & param_3[4] & param_3[5]) == 0xff) {
    sVar1 = 0;
  }
  else {
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_34 = *(undefined4 *)param_3;
    local_30 = *(undefined2 *)(param_3 + 4);
    local_28 = *param_2;
    local_2a = *(undefined2 *)(param_2 + 1);
    local_2e = (undefined2)local_28;
    uStack_2c = (undefined2)((uint)local_28 >> 0x10);
    _uStack_24 = CONCAT22((short)((uint)uStack_1c >> 0x10),local_2a);
    local_20 = (uint)param_4;
    local_38 = 0xc2;
    local_18 = 0;
    uStack_14 = uStack_1c;
    sVar1 = send(*(int *)(param_1 + 0x18),&local_38,0x1a,0);
  }
  return sVar1;
}
