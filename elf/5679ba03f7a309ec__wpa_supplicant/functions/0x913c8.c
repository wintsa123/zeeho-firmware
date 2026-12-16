// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000913b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000913c8
// 地址：0x913c8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000913c8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_2c;
  int iStack_28;
  uint local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_18 = 0;
  uStack_14 = uStack_20;
  local_10 = local_1c;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    uStack_20 = *(undefined4 *)(iVar1 + 100);
    local_24 = *(uint *)(iVar1 + 0x178);
    local_1c = *(undefined4 *)(iVar1 + 0x1a4);
    if ((local_24 & 3) == 3) {
      local_18 = *(uint *)(iVar1 + 0x19c) | *(uint *)(iVar1 + 0x1cc);
    }
    else if ((int)(local_24 << 0x1e) < 0) {
      local_18 = *(uint *)(iVar1 + 0x1cc);
    }
    else if ((int)(local_24 << 0x1f) < 0) {
      local_18 = *(uint *)(iVar1 + 0x19c);
    }
    uStack_14 = *(undefined4 *)(iVar1 + 0x180);
    local_10 = *(undefined4 *)(iVar1 + 0x1d0);
    local_c = *(undefined4 *)(iVar1 + 0x184);
  }
  local_2c = param_2;
  iStack_28 = param_3;
  FUN_000913b2(param_1,&local_2c);
  return;
}
