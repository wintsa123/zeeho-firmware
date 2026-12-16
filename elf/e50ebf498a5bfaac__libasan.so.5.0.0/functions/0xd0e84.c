// 功能：释放堆内存。
// 名称：free
// 地址：0xd0e84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void free(void *__ptr)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_440;
  undefined *local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  local_43c = __ptr;
  uVar2 = FUN_000da268();
  if (uVar2 < 3) {
    local_434 = FUN_000da268();
    iVar3 = FUN_000da268();
    if (iVar3 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar4 = FUN_000da268();
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,uVar4,uVar5,&local_440,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_440 == 0) {
          uVar6 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar3);
          uVar2 = local_440;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,uVar4,uVar5,&local_440,local_440,uVar6,uVar7,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar2;
        }
      }
    }
  }
  if (local_43c + -0x15cd84 < (undefined *)(DAT_0015cd40 << 2)) {
    iVar3 = DAT_0015cd40 - DAT_0015cd44;
    if (local_43c == &DAT_0015cd84 + iVar3 * 4) {
      (*DAT_0015af58)(local_43c,0,DAT_0015cd44 << 2);
      DAT_0015cd44 = 0;
      DAT_0015cd40 = iVar3;
    }
  }
  else {
    FUN_00032b44(local_43c,&local_438,1);
  }
  return;
}
