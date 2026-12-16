// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062154、FUN_00020f7a，根据条件分支处理。
// 名称：FUN_00062340
// 地址：0x62340
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062340(undefined4 param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;

  if (param_3 - 1U < 2) {
    if (param_3 == 1) {
      param_2 = -1;
      cVar3 = '\x01';
    }
    else {
      cVar3 = '\x02';
    }
  }
  else {
    cVar3 = '\x03';
  }
  FUN_00062154(param_1,0xdd);
  if (param_2 < 0) {
    uVar2 = 5;
  }
  else {
    uVar2 = 7;
  }
  FUN_00062154(param_1,uVar2);
  bVar4 = (cVar3 + -1) * '\x10';
  puVar1 = (undefined1 *)FUN_00020f7a(param_1,3);
  *puVar1 = 0x50;
  puVar1[1] = 0x6f;
  puVar1[2] = 0x9a;
  FUN_00062154(param_1,0x10);
  if (-1 < param_2) {
    bVar4 = bVar4 | 2;
  }
  FUN_00062154(param_1,bVar4);
  if (-1 < param_2) {
    puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
    *puVar1 = (char)param_2;
    puVar1[1] = (char)((uint)param_2 >> 8);
  }
  return;
}
