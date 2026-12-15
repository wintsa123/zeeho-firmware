// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __tls_get_addr、pthread_self、__errno_location、FUN_00023bd0、FUN_00023940，使用字符串 "Fortran runtime error:"，并访问全局量 PTR_000c45b8，根据条件分支处理。
// 名称：FUN_00023dd8
// 地址：0x23dd8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

char FUN_00023dd8(uint *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  pthread_t pVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  iovec local_128;
  char *pcStack_120;
  size_t local_11c;
  char *local_118;
  undefined4 local_114;
  undefined1 auStack_110 [248];
  undefined4 uStack_18;

  uStack_18 = param_4;
  piVar1 = (int *)__tls_get_addr(&PTR_000c45b8);
  if ((*piVar1 != 0) && (iVar5 = *(int *)(*piVar1 + 0xc4), iVar5 != 0)) {
    if (*(char *)(iVar5 + 0x150) != '\0') {
      return *(char *)(iVar5 + 0x150);
    }
    pVar2 = pthread_self();
    if (*(pthread_t *)(iVar5 + 0x13c) == pVar2) {
      *(uint **)(iVar5 + 0x14c) = param_1;
      *(int *)(iVar5 + 0x158) = param_2;
      *(char **)(iVar5 + 0x148) = param_3;
      *(undefined1 *)(iVar5 + 0x150) = 1;
      return '\x01';
    }
  }
  if ((*param_1 & 3) == 1) {
    return '\x01';
  }
  if ((int)(*param_1 << 0x1a) < 0) {
    if (param_2 == 5000) {
      piVar1 = __errno_location();
      *(int *)param_1[6] = *piVar1;
    }
    else {
      *(int *)param_1[6] = param_2;
    }
  }
  if (param_3 == (char *)0x0) {
    if (param_2 != 5000) {
      param_3 = (char *)FUN_00023bd0(param_2);
      goto LAB_00023d0a;
    }
    piVar1 = __errno_location();
    param_3 = (char *)FUN_00023940(*piVar1,auStack_110,0x100);
    uVar3 = *param_1;
    if ((int)(uVar3 << 0x19) < 0) goto LAB_00023dae;
    uVar4 = uVar3 & 0xfffffffc;
  }
  else {
LAB_00023d0a:
    uVar3 = *param_1;
    if ((int)(uVar3 << 0x19) < 0) {
LAB_00023dae:
      FUN_00022a7c(param_1[5],param_1[4],param_3);
      uVar3 = *param_1;
    }
    uVar4 = uVar3 & 0xfffffffc;
    if (param_2 == -2) {
      iVar5 = uVar3 << 0x1b;
      *param_1 = uVar4 | 3;
      goto joined_r0x00023d92;
    }
    if (param_2 == -1) {
      iVar5 = uVar3 << 0x1c;
      *param_1 = uVar4 | 2;
      goto joined_r0x00023d92;
    }
  }
  iVar5 = uVar3 << 0x1d;
  *param_1 = uVar4 | 1;
  uVar3 = uVar4;
joined_r0x00023d92:
  if ((iVar5 < 0) || ((uVar3 & 0x20) != 0)) {
    return '\x01';
  }
  FUN_00023844();
  FUN_00023978(param_1);
  local_128.iov_len = 0x17;
  local_128.iov_base = "Fortran runtime error: ";
  pcStack_120 = param_3;
  local_11c = strlen(param_3);
  local_118 = "\n";
  local_114 = 1;
  writev(2,&local_128,3);
  return '\0';
}
