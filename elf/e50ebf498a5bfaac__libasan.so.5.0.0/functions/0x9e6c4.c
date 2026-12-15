// 功能：实现 ioctl：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000ed6e4、FUN_000e6ef0、FUN_00070604、FUN_0009e0fc，使用字符串 "ioctl"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ioctl
// 地址：0x9e6c4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;
  undefined4 in_r2;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  int iVar6;
  undefined4 ******local_48;
  undefined4 *local_44;
  char *pcStack_40;
  ulong local_3c;
  uint local_38;
  char *pcStack_34;
  undefined4 local_8;
  undefined4 uStack_4;

  local_48 = &local_48;
  local_44 = &local_8;
  pcStack_40 = "ioctl";
  local_8 = in_r2;
  uStack_4 = in_r3;
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b494)(__fd,__request,in_r2);
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc(__fd,local_44,local_48);
  }
  if (DAT_0015b498 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                 ,0x6f0,"((ioctl_initialized)) != (0)",&DAT_0015aef8,0,0);
  }
  if (DAT_001899bb == '\0') {
    iVar1 = (*DAT_0015b494)(__fd,__request,in_r2);
    return iVar1;
  }
  uVar3 = DAT_00131eec;
  if ((((__request & 0xc000ffe0) != DAT_00131eec) &&
      (uVar3 = DAT_00131ef0, (__request & 0xffffffc0) != DAT_00131ef0)) &&
     (uVar3 = DAT_00131eb0, (__request & 0xffffffc0) != DAT_00131eb0)) {
    uVar3 = __request;
  }
  iVar6 = 0;
  iVar1 = DAT_0015b49c;
  while (iVar6 < iVar1) {
    iVar2 = iVar1 + iVar6 >> 1;
    if ((uint)(&DAT_0015b5cc)[iVar2 * 3] < uVar3) {
      iVar6 = iVar2 + 1;
    }
    else {
      iVar1 = iVar2;
    }
  }
  if ((iVar1 != iVar6) || (puVar5 = &DAT_0015b5cc + iVar1 * 3, uVar3 != (&DAT_0015b5cc)[iVar1 * 3]))
  {
    iVar6 = 0;
    iVar1 = DAT_0015b49c;
    while (iVar6 < iVar1) {
      iVar2 = iVar1 + iVar6 >> 1;
      if ((uint)(&DAT_0015b5cc)[iVar2 * 3] < (uVar3 & 0xc000ffff)) {
        iVar6 = iVar2 + 1;
      }
      else {
        iVar1 = iVar2;
      }
    }
    if (iVar1 == iVar6) {
      puVar5 = &DAT_0015b5cc + iVar1 * 3;
      if ((((uVar3 & 0xc000ffff) == (&DAT_0015b5cc)[iVar1 * 3]) &&
          ((*(uint *)(&DAT_0015b5d0 + iVar1 * 0xc) & 0xfffffff8) == 0)) &&
         ((((&DAT_0015b5d0)[iVar1 * 0xc] & 6) == 2 || (((&DAT_0015b5d0)[iVar1 * 0xc] & 7) == 1))))
      goto LAB_0009e7c6;
    }
    if (1 < DAT_00189984) {
      FUN_000e6ef0("Decoding unknown ioctl 0x%x\n",__request);
    }
    uVar4 = __request >> 0x1e;
    uVar3 = ((__request & 0x3fffffff) >> 0x10) << 3;
    pcStack_34 = "<DECODED_IOCTL>";
    local_38._0_1_ = (byte)uVar3;
    if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 1)) {
      local_38 = CONCAT31((int3)(uVar3 >> 8),(byte)local_38 | (byte)(__request >> 0x1e));
    }
    else {
      local_38 = uVar3;
    }
    local_3c = __request;
    if ((((local_38 & 7) == 0) != ((local_38 & 0xfffffff8) == 0)) || ((__request & 0xff00) == 0)) {
      FUN_000e6ef0("WARNING: failed decoding unknown ioctl 0x%x\n",__request);
      iVar1 = (*DAT_0015b494)(__fd,__request,in_r2);
      return iVar1;
    }
    puVar5 = &local_3c;
  }
LAB_0009e7c6:
  FUN_00070604(&pcStack_40,puVar5,__request,in_r2);
  iVar1 = (*DAT_0015b494)(__fd,__request,in_r2);
  if (iVar1 != -1) {
    FUN_0009e0fc(&pcStack_40,puVar5,__request,in_r2);
  }
  return iVar1;
}
