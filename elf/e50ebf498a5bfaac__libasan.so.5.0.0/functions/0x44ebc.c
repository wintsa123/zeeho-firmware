// 功能：实现 xdrstdio_create：初始化、分配或创建对象并建立所需关联；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "xdrstdio_create"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：xdrstdio_create
// 地址：0x44ebc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void xdrstdio_create(XDR *__xdrs,FILE *__file,xdr_op __xop)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  xdr_op local_440;
  FILE *local_43c;
  FILE local_438 [6];
  char *local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00044edc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b004)();
    return;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __xop;
    local_43c = __file;
    FUN_000d9ddc();
    __file = local_43c;
    __xop = local_440;
  }
  (*DAT_0015b004)(__xdrs,__file,__xop);
  if ((XDR *)0xffffffe7 < __xdrs) {
    local_43c = local_438;
    local_438[0]._flags = (int)&local_438[0]._IO_read_base;
    local_438[0]._IO_read_ptr = (char *)0x0;
    local_438[0]._IO_read_end = (char *)0x0;
    local_2c = (char *)0x0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_438[0]._IO_read_ptr = (char *)0x0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar7 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar7);
        *(undefined1 *)(iVar7 + 0x6d90) = 1;
        FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar7 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__xdrs,0x18,local_43c);
  }
  iVar7 = (int)*(char *)(((uint)__xdrs >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)__xdrs & 7) < iVar7)) {
    puVar6 = (undefined1 *)((int)&__xdrs->x_handy + 3);
    iVar7 = (int)*(char *)(((uint)puVar6 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)puVar6 & 7))) {
      iVar7 = __asan_region_is_poisoned(__xdrs,0x18);
      goto joined_r0x00044ce0;
    }
    iVar7 = (int)*(char *)(((uint)&__xdrs->x_private >> 3) + 0x20000000);
    if (iVar7 == 0) {
      return;
    }
    if ((int)((uint)&__xdrs->x_private & 7) < iVar7) {
      return;
    }
  }
  iVar7 = __asan_region_is_poisoned(__xdrs,0x18);
joined_r0x00044ce0:
  if ((iVar7 != 0) && (pcVar2 = (char *)FUN_000da72c("xdrstdio_create"), pcVar2 == (char *)0x0)) {
    iVar3 = FUN_000da774();
    if (iVar3 == 0) {
      local_43c = local_438;
    }
    else {
      local_43c = local_438;
      local_438[0]._flags = (int)&local_438[0]._IO_read_base;
      local_438[0]._IO_read_ptr = pcVar2;
      local_438[0]._IO_read_end = pcVar2;
      local_2c = pcVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_438[0]._IO_read_ptr = pcVar2;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_43c,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_43c);
      if (iVar3 != 0) {
        return;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_440,local_43c,iVar7,1,0x18,0,0);
  }
  return;
}
