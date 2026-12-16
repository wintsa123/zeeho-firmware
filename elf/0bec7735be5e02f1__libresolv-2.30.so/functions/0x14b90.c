// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b6c、coprocessor_movefromRt、socket、FUN_00018f74、__res_iclose，操作全局量 LAB_00014ca4、LAB_00014bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014b90
// 地址：0x14b90
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b90(int param_1,int *param_2,uint param_3)

{
  uint __domain;
  int iVar1;
  int *piVar2;
  int *unaff_r6;
  int iVar3;
  sockaddr *__addr;
  socklen_t __len;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = param_1 + param_3 * 4;
  if (*(int *)(iVar3 + 0x1d4) != -1) {
    return 1;
  }
  if (*(uint *)(param_1 + 0xc) <= param_3) {
    FUN_00014b6c();
LAB_00014ca4:
    piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *piVar2;
    param_2 = unaff_r6;
    goto LAB_00014bdc;
  }
  if ((*(short *)(param_1 + (param_3 + 1) * 0x10) == 0) &&
     (__addr = *(sockaddr **)(iVar3 + 0x1e4), __addr != (sockaddr *)0x0)) {
    __domain = (uint)__addr->sa_family;
    if (__domain == 10) goto LAB_00014bf0;
LAB_00014bcc:
    if (__domain == 2) {
      iVar1 = socket(2,0x80802,0);
      *(int *)(iVar3 + 0x1d4) = iVar1;
      unaff_r6 = param_2;
      if (-1 < iVar1) {
        __len = 0x10;
        goto LAB_00014c58;
      }
      goto LAB_00014ca4;
    }
  }
  else {
    __addr = (sockaddr *)(param_1 + (param_3 + 1) * 0x10);
    __domain = (uint)__addr->sa_family;
    if (__domain != 10) goto LAB_00014bcc;
LAB_00014bf0:
    if ((*(byte *)(param_1 + 0x165) & 1) == 0) {
      iVar1 = socket(__domain,0x80802,*(byte *)(param_1 + 0x165) & 1);
      *(int *)(iVar3 + 0x1d4) = iVar1;
      if (-1 < iVar1) {
        __len = 0x1c;
LAB_00014c58:
        iVar1 = FUN_00018f74(__addr->sa_family,iVar1);
        if (iVar1 < 0) {
          piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar3 = *piVar2;
          __res_iclose(param_1,0);
          *piVar2 = iVar3;
          *param_2 = iVar3;
          return 0xffffffff;
        }
        iVar3 = connect(*(int *)(iVar3 + 0x1d4),__addr,__len);
        if (iVar3 < 0) {
          __res_iclose(param_1,0);
          return 0;
        }
        return 1;
      }
      piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *piVar2;
      *(byte *)(param_1 + 0x165) = *(byte *)(param_1 + 0x165) & 0xfe | iVar3 == 0x61;
      goto LAB_00014bdc;
    }
  }
  piVar2 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = *piVar2;
LAB_00014bdc:
  *param_2 = iVar3;
  return 0xffffffff;
}
