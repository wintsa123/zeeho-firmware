// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326、FUN_000295ac、FUN_00040112、FUN_00040172，使用字符串 "ex_data.c"，并访问全局量 LAB_00052ecc，根据条件分支处理。
// 名称：FUN_00052dec
// 地址：0x52dec
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00052dec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int local_c;

  local_c = -1;
  puVar1 = (undefined4 *)FUN_00029df8(0x14,"ex_data.c",0x152);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(0xf,0x68,0x41,"ex_data.c",0x156);
    local_c = -1;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[4] = param_5;
    puVar1[3] = param_6;
    FUN_000295ac(9,2,"ex_data.c",0x15e);
    do {
      iVar2 = FUN_00040112(*(undefined4 *)(param_1 + 4));
      if (*(int *)(param_1 + 8) < iVar2) {
        local_c = *(int *)(param_1 + 8);
        *(int *)(param_1 + 8) = local_c + 1;
        FUN_00040172(*(undefined4 *)(param_1 + 4),local_c,puVar1);
        goto LAB_00052ecc;
      }
      iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 4),0);
    } while (iVar2 != 0);
    FUN_00020326(0xf,0x68,0x41,"ex_data.c",0x163);
    FUN_0002a054(puVar1);
LAB_00052ecc:
    FUN_000295ac(10,2,"ex_data.c",0x16b);
  }
  return local_c;
}
