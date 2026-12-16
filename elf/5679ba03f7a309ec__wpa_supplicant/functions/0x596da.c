// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00059434、FUN_0001fe98、FUN_000250fc、FUN_000ebfbc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000596da
// 地址：0x596da
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000596da(undefined4 param_1,undefined1 *param_2,char *param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined1 uVar4;
  undefined4 local_28;
  undefined1 *local_24;
  char *pcStack_20;

  local_28 = param_1;
  local_24 = param_2;
  pcStack_20 = param_3;
  iVar2 = FUN_00059434(param_1,0x51,1);
  if ((iVar2 == 0) &&
     ((iVar2 = FUN_0001fe98(param_4,0x96c), iVar2 == 0 ||
      (iVar2 = FUN_0001fe98(param_5,0x96c), iVar2 != 0)))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 1;
    local_28 = CONCAT31(local_28._1_3_,1);
  }
  iVar3 = FUN_00059434(param_1,0x51,6);
  if ((iVar3 != 0) ||
     ((iVar3 = FUN_0001fe98(param_4,0x985), iVar3 != 0 &&
      (iVar3 = FUN_0001fe98(param_5,0x985), iVar3 == 0)))) {
    *(undefined1 *)((int)&local_28 + iVar2) = 6;
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_00059434(param_1,0x51,0xb);
  if ((iVar3 != 0) ||
     ((iVar3 = FUN_0001fe98(param_4,0x99e), iVar3 != 0 &&
      (iVar3 = FUN_0001fe98(param_5,0x99e), iVar3 == 0)))) {
    *(undefined1 *)((int)&local_28 + iVar2) = 0xb;
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_00059434(param_1,0xb4,2);
  if (iVar3 == 0) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined1 *)((int)&local_28 + iVar2) = 2;
    iVar2 = iVar2 + 1;
  }
  iVar3 = FUN_000250fc(&local_24);
  if (iVar3 < 0) {
    local_24 = (undefined1 *)0x0;
  }
  FUN_000ebfbc(local_24,iVar2);
  cVar1 = *(char *)((int)&local_28 + extraout_r1);
  *param_3 = cVar1;
  if (cVar1 == '\x02') {
    uVar4 = 0xb4;
  }
  else {
    uVar4 = 0x51;
  }
  *param_2 = uVar4;
  return 0;
}
