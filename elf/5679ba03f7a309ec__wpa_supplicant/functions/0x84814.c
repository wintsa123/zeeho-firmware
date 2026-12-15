// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0008451a、FUN_00083f00、FUN_00083ec4、FUN_00083fdc，使用字符串 "EAP: EAP entering state INITIALIZE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00084814
// 地址：0x84814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00084814(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  if ((param_2 == 0) || (*param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x15) = 1;
    FUN_000204c8(2,"EAP: EAP entering state INITIALIZE");
  }
  *param_1 = 0;
  if ((((param_1[0x1a] == 0) || (param_1[0x14] == 0)) ||
      (pcVar2 = *(code **)(param_1[0x14] + 0x24), pcVar2 == (code *)0x0)) ||
     (((iVar1 = (*pcVar2)(param_1,param_1[0x18]), iVar1 == 0 || (param_1[0x33] != 0)) ||
      (iVar3 = param_1[0x34], iVar1 = FUN_0008451a(param_1), iVar3 != iVar1)))) {
    iVar1 = FUN_0008451a(param_1);
    param_1[0x34] = iVar1;
    FUN_00083f00(param_1,"INITIALIZE");
  }
  else {
    FUN_000204c8(2,"EAP: maintaining EAP method data for fast reauthentication");
    (**(code **)(param_1[0x14] + 0x28))(param_1,param_1[0x18]);
  }
  pcVar2 = *(code **)(param_1[0x17] + 0x10);
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xc] = 0x3c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  (*pcVar2)(param_1[0x16],0);
  FUN_00083ec4(param_1,0,0);
  FUN_00083ec4(param_1,2,0);
  FUN_00083fdc(param_1);
  free((void *)param_1[0x12]);
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_00083ec4(param_1,1,0);
  param_1[3] = -1;
  FUN_00083ec4(param_1,3,0);
  FUN_00083ec4(param_1,4,0);
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = -1;
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0xf6;
  return;
}
