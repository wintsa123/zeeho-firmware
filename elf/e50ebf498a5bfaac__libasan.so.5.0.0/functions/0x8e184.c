// 功能：实现 gethostbyaddr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "gethostbyaddr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostbyaddr
// 地址：0x8e184
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

hostent * gethostbyaddr(void *__addr,__socklen_t __len,int __type)

{
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  hostent *phVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  uint local_44c;
  int *local_448;
  void *local_444;
  char *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [1024];
  uint local_2c;

  local_43c = "gethostbyaddr";
  local_444 = __addr;
  if (DAT_0015ea00 != '\0') {
    phVar4 = (hostent *)(*DAT_0015b414)();
    return phVar4;
  }
  local_448 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  pvVar3 = local_444;
  if (CARRY4((uint)local_444,__len)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)DAT_001899b9;
    if (*local_448 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          uVar2 = local_44c;
          uVar6 = FUN_000dab9c(local_44c);
          uVar9 = local_450;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_44c = uVar2;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar6,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(local_444,__len,&local_438);
  }
  if (__len == 0) goto LAB_0008e224;
  if (__len < 0x21) {
    iVar8 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)local_444 & 7) < iVar8)) {
      uVar9 = (int)pvVar3 + (__len - 1);
      iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
LAB_0008e20a:
        uVar9 = (int)local_444 + (__len >> 1);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_0008e224;
      }
    }
  }
  else if ((__len < 0x41) &&
          ((iVar8 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000), iVar8 == 0 ||
           ((int)((uint)local_444 & 7) < iVar8)))) {
    uVar9 = (int)local_444 + (__len >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
      uVar9 = (int)pvVar3 + (__len - 1);
      iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) {
        uVar9 = (int)local_444 + (__len * 3 >> 2);
        iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)(uVar9 & 7) < iVar8)) goto LAB_0008e20a;
      }
    }
  }
  iVar8 = __asan_region_is_poisoned(local_444,__len);
  if ((iVar8 != 0) && (uVar9 = FUN_000da72c(local_43c), uVar9 == 0)) {
    local_44c = uVar9;
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = local_44c;
      local_430 = local_44c;
      local_2c = local_44c;
      piVar7 = (int *)FUN_000e833c();
      bVar1 = DAT_001899b9;
      iVar5 = *local_448;
      local_434 = local_44c;
      local_448 = piVar7;
      if (iVar5 != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(iVar5 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar6 = FUN_000dab9c(iVar5);
            uVar9 = local_44c;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_448,auStack_460,local_44c,local_450,uVar6,bVar1);
            *(char *)(iVar5 + 0x6d90) = (char)uVar9;
          }
        }
      }
      iVar5 = FUN_000da818(&local_438);
      if (iVar5 != 0) goto LAB_0008e224;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_460,&local_438,iVar8,0,__len,0,0);
  }
LAB_0008e224:
  phVar4 = (hostent *)(*DAT_0015b414)(local_444,__len,__type);
  if (phVar4 == (hostent *)0x0) {
    return (hostent *)0x0;
  }
  FUN_0008cfb4(&local_43c,phVar4);
  return phVar4;
}
