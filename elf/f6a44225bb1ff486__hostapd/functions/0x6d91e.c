// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00033fae、snprintf、expiration、FUN_000367bc、FUN_00032dd8，使用字符串 "Index / ADDR / Cipher / expiration (secs) / T…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d91e
// 地址：0x6d91e
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006d91e(undefined4 *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char *param0;
  undefined4 *puVar3;
  int local_30 [3];

  if (param_1 != (undefined4 *)0x0) {
    FUN_00033fae(local_30);
    uVar1 = snprintf(param_2,param_3,"Index / ADDR / Cipher / expiration (secs) / TK / KDK\n");
    if ((-1 < (int)uVar1) && (uVar1 < param_3)) {
      param0 = param_2 + uVar1;
      uVar1 = 0;
      for (puVar3 = (undefined4 *)*param_1; puVar3 != param_1; puVar3 = (undefined4 *)*puVar3) {
        pcVar2 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0)),
                                  "%u %02x:%02x:%02x:%02x:%02x:%02x",uVar1,
                                  (uint)*(byte *)(puVar3 + 0x4b),
                                  (uint)*(byte *)((int)puVar3 + 0x12d),
                                  (uint)*(byte *)((int)puVar3 + 0x12e),
                                  (uint)*(byte *)((int)puVar3 + 0x12f),
                                  (uint)*(byte *)(puVar3 + 0x4c),
                                  (uint)*(byte *)((int)puVar3 + 0x131));
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        pcVar2 = (char *)FUN_000367bc(puVar3[0x4a]);
        pcVar2 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0))," %s %lu ",
                                  pcVar2,puVar3[0x49] - local_30[0]);
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        pcVar2 = (char *)FUN_00032dd8(param0,param_2 + (param_3 - (int)param0),puVar3 + 0x1a,
                                      puVar3[0x44]);
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        pcVar2 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0))," ");
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        pcVar2 = (char *)FUN_00032dd8(param0,param_2 + (param_3 - (int)param0),puVar3 + 0x3a,
                                      puVar3[0x47]);
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        pcVar2 = (char *)snprintf(param0,(size_t)(param_2 + (param_3 - (int)param0)),"\n");
        if (((int)pcVar2 < 0) || (param_2 + (param_3 - (int)param0) <= pcVar2)) break;
        param0 = param0 + (int)pcVar2;
        uVar1 = uVar1 + 1;
      }
      return (int)param0 - (int)param_2;
    }
  }
  return 0;
}
