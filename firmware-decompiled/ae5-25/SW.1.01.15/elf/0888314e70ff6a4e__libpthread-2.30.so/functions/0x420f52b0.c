// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_420f52b0
// 地址：0x420f52b0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f52b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  do {
    ExclusiveAccess(0x421142e4);
    bVar4 = DAT_421142e4 == 0;
    if (!bVar4) goto LAB_420f52d2;
    bVar4 = (bool)hasExclusiveAccess(0x421142e4);
  } while (!bVar4);
  DAT_421142e4 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_420f52d2:
  if (bVar4) {
    uVar3 = FUN_420f4ef0(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 0x20e);
  }
  else {
    FUN_420fdabc();
    uVar3 = FUN_420f4ef0(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 0x20e);
  }
  if (cVar1 == '\0') {
    FUN_420f4f8c(uVar3,&DAT_421122b8);
    DAT_421142e0 = *(int *)(param_1 + 0x2a4) + DAT_421142e0;
    if (0x2800000 < DAT_421142e0) {
      FUN_420f4f18(0x2800000);
    }
  }
  else {
    _dl_deallocate_tls(param_1 + 0x4c0,0);
  }
  iVar2 = DAT_421142e4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x421142e4);
    bVar4 = (bool)hasExclusiveAccess(0x421142e4);
  } while (!bVar4);
  DAT_421142e4 = 0;
  if (iVar2 < 2) {
    return;
  }
  FUN_420ffc30(&DAT_421142e4,0x81,1);
  return;
}
