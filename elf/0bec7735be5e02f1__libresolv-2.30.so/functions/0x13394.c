// 功能：实现 __fp_resstat：处理相关业务逻辑；调用 fwrite、__p_option、fprintf、putc，使用字符串 ";; res options:"，根据条件分支处理，包含循环遍历。
// 名称：__fp_resstat
// 地址：0x13394
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __fp_resstat(int param_1,FILE *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  fwrite(";; res options:",1,0xf,param_2);
  iVar3 = 0x20;
  uVar2 = 1;
  do {
    while ((uVar2 & *(uint *)(param_1 + 8)) == 0) {
      iVar3 = iVar3 + -1;
      uVar2 = uVar2 << 1;
      if (iVar3 == 0) goto <EXTERNAL>_putc;
    }
    uVar1 = __p_option(uVar2);
    fprintf(param_2," %s",uVar1);
    iVar3 = iVar3 + -1;
    uVar2 = uVar2 << 1;
  } while (iVar3 != 0);
<EXTERNAL>_putc:
  putc(10,param_2);
  return;
}
