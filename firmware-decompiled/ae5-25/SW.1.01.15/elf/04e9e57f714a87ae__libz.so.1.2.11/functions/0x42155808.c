// 功能：实现 inflateBackInit_：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_4215b6f0_1，根据条件分支处理，读写参数对象字段，使用常量 0xfffffffa、0xfffffffe、0x4215b6e9。
// 名称：inflateBackInit_
// 地址：0x42155808
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateBackInit_(int param_1,uint param_2,int param_3,char *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  code *pcVar4;

  if (param_4 == (char *)0x0) {
    return 0xfffffffa;
  }
  if (param_5 != 0x38 || *param_4 != '1') {
    return 0xfffffffa;
  }
  if ((param_1 == 0 || param_3 == 0) || (7 < param_2 - 8)) {
    return 0xfffffffe;
  }
  pcVar4 = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (pcVar4 == (code *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0x4215b6e9;
    pcVar4 = FUN_4215b6e8 + 1;
    puVar3 = *(undefined1 **)(param_1 + 0x24);
    uVar1 = 0;
  }
  else {
    puVar3 = *(undefined1 **)(param_1 + 0x24);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &LAB_4215b6f0_1;
    *(undefined1 **)(param_1 + 0x24) = &LAB_4215b6f0_1;
  }
  iVar2 = (*pcVar4)(uVar1,1,0x1bd0,puVar3,param_4);
  if (iVar2 == 0) {
    return 0xfffffffc;
  }
  *(int *)(param_1 + 0x1c) = iVar2;
  *(uint *)(iVar2 + 0x28) = param_2;
  *(int *)(iVar2 + 0x38) = param_3;
  *(int *)(iVar2 + 0x2c) = 1 << (param_2 & 0xff);
  *(undefined4 *)(iVar2 + 0x18) = 0x8000;
  *(undefined8 *)(iVar2 + 0x30) = 0;
  return 0;
}
