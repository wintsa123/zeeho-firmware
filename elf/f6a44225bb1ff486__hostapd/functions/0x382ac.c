// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00033de6、FUN_0003606c、FUN_0003607a，使用字符串 "PASN: Add PASN Parameters element"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000382ac
// 地址：0x382ac
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000382ac(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4,char param_5,
                 int param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;

  FUN_000337a0(2,"PASN: Add PASN Parameters element");
  puVar1 = (undefined1 *)FUN_00033de6(param_1,5);
  *puVar1 = 0xff;
  puVar1[4] = param_3;
  puVar1[1] = 3;
  puVar1[2] = 100;
  puVar1[3] = 0;
  if (param_6 != 0) {
    FUN_000337a0(2,"PASN: Adding comeback data");
    if (-1 < param_7) {
      puVar1[1] = puVar1[1] + '\x02';
    }
    puVar1[1] = (char)*(undefined4 *)(param_6 + 4) + '\x01' + puVar1[1];
    puVar1[3] = puVar1[3] | 1;
    if (-1 < param_7) {
      puVar2 = (undefined1 *)FUN_00033de6(param_1,2);
      *puVar2 = (char)param_7;
      puVar2[1] = (char)((uint)param_7 >> 8);
    }
    FUN_0003606c(param_1,*(undefined1 *)(param_6 + 4));
    if (*(int *)(param_6 + 8) != 0) {
      FUN_0003607a(param_1,*(int *)(param_6 + 8),*(undefined4 *)(param_6 + 4));
    }
  }
  if (param_4 != 0) {
    FUN_000337a0(2,"PASN: Adding public key and group ID %u",param_2);
    puVar1[1] = (char)*(undefined4 *)(param_4 + 4) + '\x04' + puVar1[1];
    puVar1[3] = puVar1[3] | 2;
    puVar1 = (undefined1 *)FUN_00033de6(param_1,2);
    *puVar1 = (char)param_2;
    puVar1[1] = (char)((uint)param_2 >> 8);
    FUN_0003606c(param_1,*(int *)(param_4 + 4) + 1U & 0xff);
    if (param_5 == '\0') {
      uVar3 = 4;
    }
    else {
      uVar3 = 2;
    }
    FUN_0003606c(param_1,uVar3);
    if (*(int *)(param_4 + 8) != 0) {
      FUN_0003607a(param_1,*(int *)(param_4 + 8),*(undefined4 *)(param_4 + 4),param_4);
      return;
    }
  }
  return;
}
