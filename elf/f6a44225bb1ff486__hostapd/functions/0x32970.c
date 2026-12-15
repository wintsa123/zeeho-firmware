// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033fae、FUN_000337a0、FUN_0003221a、FUN_000322ec、free，使用字符串 "ELOOP: remaining timeout: %d.%06d eloop_data=…"，并访问全局量 DAT_000d0234，根据条件分支处理。
// 名称：FUN_00032970
// 地址：0x32970
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00032970(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;

  FUN_00033fae(&local_20);
  puVar3 = DAT_000d0234;
  puVar4 = (undefined4 *)*DAT_000d0234;
  while ((undefined4 **)puVar3 != &DAT_000d0234) {
    iVar1 = puVar3[2] - local_20;
    iVar2 = puVar3[3] - local_1c;
    if ((int)puVar3[3] < local_1c) {
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 1000000;
    }
    FUN_000337a0(3,"ELOOP: remaining timeout: %d.%06d eloop_data=%p user_data=%p handler=%p",iVar1,
                 iVar2,puVar3[4],puVar3[5],puVar3[6]);
    FUN_0003221a(puVar3);
    puVar3 = puVar4;
    puVar4 = (undefined4 *)*puVar4;
  }
  FUN_000322ec(&DAT_000d0204);
  FUN_000322ec(&DAT_000d0214);
  FUN_000322ec(&DAT_000d0224);
  free(DAT_000d0240);
  return;
}
