// 功能：实现 ft_property_do：处理相关业务逻辑；调用 strcmp，使用字符串 "properties"，根据条件分支处理，包含循环遍历。
// 名称：ft_property_do
// 地址：0x19800
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 ft_property_do(int param_1,char *param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 == (char *)0x0 || (param_3 == 0 || param_4 == 0)) {
    return 6;
  }
  puVar5 = (undefined4 *)(param_1 + 0x14);
  puVar2 = puVar5 + *(int *)(param_1 + 0x10);
  if (puVar5 < puVar2) {
    do {
      puVar4 = puVar5 + 1;
      iVar1 = strcmp(*(char **)(*(int *)*puVar5 + 8),param_2);
      if (iVar1 == 0) break;
      puVar5 = puVar4;
    } while (puVar4 < puVar2);
  }
  if (puVar2 == puVar5) {
    uVar3 = 0xb;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)*puVar5 + 0x20);
    if ((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
       (puVar2 = (undefined4 *)(*UNRECOVERED_JUMPTABLE)((int *)*puVar5,"properties"),
       puVar2 != (undefined4 *)0x0)) {
      if (param_5 == '\0') {
        UNRECOVERED_JUMPTABLE = (code *)puVar2[1];
      }
      else {
        UNRECOVERED_JUMPTABLE = (code *)*puVar2;
      }
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001987c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)(*puVar5,param_3,param_4);
        return uVar3;
      }
    }
    uVar3 = 7;
  }
  return uVar3;
}
