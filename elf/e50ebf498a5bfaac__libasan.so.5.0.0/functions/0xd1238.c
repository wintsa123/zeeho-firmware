// 功能：分配清零的内存。
// 名称：calloc
// 地址：0xd1238
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * calloc(size_t __nmemb,size_t __size)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_440;
  size_t local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_43c = __nmemb;
  if (DAT_0015ea00 != '\0') {
    pvVar2 = (void *)FUN_000d0e30(__size * __nmemb);
    return pvVar2;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  uVar3 = FUN_000da268();
  if (uVar3 < 3) {
    local_434 = FUN_000da268();
    iVar5 = FUN_000da268();
    if (iVar5 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar4 = FUN_000da268();
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,uVar4,local_440,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar5 + 0x6d90) == '\0') {
        uVar6 = FUN_000dab68();
        uVar7 = FUN_000dab9c(iVar5);
        *(undefined1 *)(iVar5 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,uVar4,local_440,&local_440,0,uVar6,uVar7,cVar1);
        *(undefined1 *)(iVar5 + 0x6d90) = 0;
      }
    }
  }
  pvVar2 = (void *)FUN_0003259c(local_43c,__size,&local_438);
  return pvVar2;
}
