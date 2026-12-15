// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl_addr_cmp_prefix、nl_addr_cmp、memcmp，操作全局量 LAB_0002808c、LAB_0002813e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028058
// 地址：0x28058
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint FUN_00028058(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_3 & 0x10) != 0) {
    if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x10) == 0) {
      uVar2 = 0;
      if ((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x10) != 0) {
        if (*(int *)(param_1 + 0x30) != *(int *)(param_2 + 0x30)) goto LAB_0002808c;
        uVar2 = 0;
      }
    }
    else {
LAB_0002808c:
      uVar2 = 0x10;
    }
  }
  if ((param_3 & 1) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 1) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 1) != 0 &&
        (*(char *)(param_1 + 0x28) != *(char *)(param_2 + 0x28))))) {
      uVar2 = uVar2 | 1;
    }
  }
  if ((param_3 & 8) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 8) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 8) != 0 &&
        (*(char *)(param_1 + 0x2a) != *(char *)(param_2 + 0x2a))))) {
      uVar2 = uVar2 | 8;
    }
  }
  if ((param_3 & 0x20) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x20) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x20) != 0 &&
        (iVar1 = strcmp((char *)(param_1 + 0x58),(char *)(param_2 + 0x58)), iVar1 != 0)))) {
      uVar2 = uVar2 | 0x20;
    }
  }
  if ((param_3 & 0x80) == 0) goto LAB_0002813e;
  if (((((param_5 << 0x1e < 0) && (*(char *)(param_1 + 0x28) == '\x02')) &&
       (*(char *)(param_2 + 0x28) == '\x02')) &&
      ((*(int *)(param_1 + 0x34) != 0 && (*(int *)(param_2 + 0x34) != 0)))) &&
     (*(char *)(param_1 + 0x29) == *(char *)(param_2 + 0x29))) {
    if (((*(uint *)(param_2 + 0x20) ^ *(uint *)(param_1 + 0x20)) & 0x80) == 0) {
      if ((*(uint *)(param_2 + 0x20) & *(uint *)(param_1 + 0x20) & 0x80) == 0) goto LAB_0002813e;
      iVar1 = nl_addr_cmp_prefix();
joined_r0x00028404:
      if (iVar1 == 0) goto LAB_0002813e;
    }
  }
  else if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x80) == 0) {
    if ((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x80) == 0) goto LAB_0002813e;
    iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_2 + 0x34));
    goto joined_r0x00028404;
  }
  uVar2 = uVar2 | 0x80;
LAB_0002813e:
  if ((param_3 & 0x100) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x100) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x100) != 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_2 + 0x38)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x100;
    }
  }
  if ((param_3 & 0x400) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x400) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x400) != 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_2 + 0x44)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x400;
    }
  }
  if ((param_3 & 0x200) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x200) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x200) != 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_2 + 0x3c)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x200;
    }
  }
  if ((param_3 & 0x800) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x800) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x800) != 0 &&
        (iVar1 = nl_addr_cmp(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_2 + 0x40)),
        iVar1 != 0)))) {
      uVar2 = uVar2 | 0x800;
    }
  }
  if ((param_3 & 0x40) != 0) {
    if ((((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 0x40) != 0) ||
       (((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 0x40) != 0 &&
        (iVar1 = memcmp((void *)(param_1 + 0x48),(void *)(param_2 + 0x48),0x10), iVar1 != 0)))) {
      uVar2 = uVar2 | 0x40;
    }
  }
  if (param_5 << 0x1f < 0) {
    if ((param_3 & 4) == 0) {
      return uVar2;
    }
    if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) == 0) {
      if ((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) == 0) {
        return uVar2;
      }
      if (((*(uint *)(param_1 + 0x2c) ^ *(uint *)(param_2 + 0x2c)) & *(uint *)(param_2 + 0x68)) == 0
         ) {
        return uVar2;
      }
    }
  }
  else {
    if ((param_3 & 4) == 0) {
      return uVar2;
    }
    if (((*(uint *)(param_1 + 0x20) ^ *(uint *)(param_2 + 0x20)) & 4) == 0) {
      if ((*(uint *)(param_1 + 0x20) & *(uint *)(param_2 + 0x20) & 4) == 0) {
        return uVar2;
      }
      if (*(int *)(param_1 + 0x2c) == *(int *)(param_2 + 0x2c)) {
        return uVar2;
      }
    }
  }
  return uVar2 | 4;
}
