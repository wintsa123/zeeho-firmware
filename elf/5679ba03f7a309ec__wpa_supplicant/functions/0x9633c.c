// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、rand、FUN_00020f40，使用字符串 "EAP: EAP entering state METHOD_REQUEST"，并访问全局量 LAB_0009637c，根据条件分支处理。
// 名称：FUN_0009633c
// 地址：0x9633c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009633c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000204c8(2,"EAP: EAP entering state METHOD_REQUEST");
  *param_1 = 6;
  if (param_1[0x27] == 0) {
    FUN_000204c8(2,"EAP: method not initialized");
    return;
  }
  uVar1 = param_1[0x1b];
  if ((int)uVar1 < 0) {
    uVar2 = rand();
    uVar2 = uVar2 & 0xff;
    uVar1 = param_1[0x35];
    if (uVar2 != uVar1) goto LAB_0009637c;
  }
  uVar2 = uVar1 + 1 & 0xff;
LAB_0009637c:
  param_1[0x1b] = uVar2;
  FUN_000204c8(2,"EAP: building EAP-Request: Identifier %d");
  param_1[0x35] = param_1[0x1b];
  FUN_00020f40(param_1[0xb]);
  uVar3 = (**(code **)(param_1[0x27] + 0x18))(param_1,param_1[0x2b],*(undefined1 *)(param_1 + 0x1b))
  ;
  pcVar4 = *(code **)(param_1[0x27] + 0x1c);
  param_1[0xb] = uVar3;
  if (pcVar4 == (code *)0x0) {
    param_1[0x1f] = 0;
  }
  else {
    uVar3 = (*pcVar4)(param_1,param_1[0x2b]);
    param_1[0x1f] = uVar3;
  }
  return;
}
