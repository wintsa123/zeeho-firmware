// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019ae8、__nisbind_next、__nisbind_connect，操作全局量 DAT_0001b00c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00015eb0
// 地址：0x15eb0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00015eb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint *param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_40 [3];
  undefined4 *local_34;
  undefined4 *local_30;
  uint local_2c;

  puVar4 = &DAT_0001b00c;
  local_2c = param_7 & 4;
  local_30 = local_40;
  while( true ) {
    local_34 = puVar4;
    while( true ) {
      puVar4 = local_30;
      iVar3 = *param_1;
      uVar1 = local_34[1];
      puVar5 = *(undefined4 **)(iVar3 + 4);
      *local_30 = *local_34;
      puVar4[1] = uVar1;
      iVar3 = (*(code *)*puVar5)(iVar3,param_2,param_3,param_4,param_5,param_6);
      if (iVar3 == 0) break;
      if (local_2c == 0) {
        return 0x1c;
      }
    }
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xc:
    case 0xf:
    case 0x10:
      uVar2 = *param_6;
      break;
    case 5:
      uVar2 = *param_6;
      if (param_8 != 0 && uVar2 == 0x13) {
        FUN_00019ae8(param_1,param_6 + 3,param_8);
        return 0;
      }
      break;
    default:
      return 0;
    }
    if (uVar2 != 0x14 && (uVar2 & 0xfffffffb) != 8) break;
    iVar3 = __nisbind_next(param_1);
    puVar4 = local_34;
    while( true ) {
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = __nisbind_connect(param_1);
      if (iVar3 == 0) break;
      iVar3 = __nisbind_next(param_1);
    }
  }
  return 0;
}
