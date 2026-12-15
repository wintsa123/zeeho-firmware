// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c5700
// 地址：0xc5700
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c5700(int param_1,undefined4 param_2,int param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    iVar2 = 5;
  }
  else {
    iVar2 = 0xc;
  }
  uVar3 = iVar2 + param_3;
  iVar2 = FUN_00020e90(uVar3);
  if (iVar2 != 0) {
    puVar1 = (undefined1 *)FUN_00020f7a(iVar2,4);
    *(ushort *)(puVar1 + 2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    *puVar1 = param_4;
    puVar1[1] = param_5;
    if (param_1 == 0) {
      puVar1 = (undefined1 *)FUN_00020f7a(iVar2,1);
      *puVar1 = (char)param_2;
    }
    else {
      puVar1 = (undefined1 *)FUN_00020f7a(iVar2,1);
      *puVar1 = 0xfe;
      puVar1 = (undefined1 *)FUN_00020f7a(iVar2,3);
      *puVar1 = (char)((uint)param_1 >> 0x10);
      puVar1[2] = (char)param_1;
      puVar1[1] = (char)((uint)param_1 >> 8);
      puVar1 = (undefined1 *)FUN_00020f7a(iVar2,4);
      puVar1[3] = (char)param_2;
      *puVar1 = (char)((uint)param_2 >> 0x18);
      puVar1[1] = (char)((uint)param_2 >> 0x10);
      puVar1[2] = (char)((uint)param_2 >> 8);
    }
  }
  return iVar2;
}
