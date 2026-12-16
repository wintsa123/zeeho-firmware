// 功能：实现 crypt_r：处理相关业务逻辑；调用 FUN_00010ad4、FUN_00010db4、coprocessor_movefromRt、FUN_000111c8、FUN_00011880，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：crypt_r
// 地址：0x10bd0
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

int crypt_r(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_34 [12];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (*param_2 == '$') {
    if ((param_2[1] == '1') && (param_2[2] == '$')) {
      iVar1 = FUN_00010ad4();
      if (iVar1 == 0) {
        iVar1 = FUN_00010db4(param_1,param_2,param_3,0x2009c);
        return iVar1;
      }
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 1;
      return 0;
    }
    if ((param_2[1] == '5') && (param_2[2] == '$')) {
      iVar1 = FUN_000111c8(param_1,param_2,param_3,0x2009c);
      return iVar1;
    }
    if ((param_2[1] == '6') && (param_2[2] == '$')) {
      iVar1 = FUN_00011880(param_1,param_2,param_3,0x2009c);
      return iVar1;
    }
  }
  iVar1 = FUN_00012678(param_2,param_3);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar2 = 0x16;
    return 0;
  }
  iVar1 = FUN_00010ad4();
  if (iVar1 == 0) {
    local_34[0] = '\0';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = '\0';
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_34[8] = 0;
    strncpy(local_34,param_1,8);
    FUN_000127d4(local_34,param_3);
    uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_28 = 0;
    FUN_0001203c(0x19,param_3,&local_28);
    FUN_000128f8(&local_28,param_3);
    FUN_00012b48(local_28,uStack_24,param_2,param_3);
    __explicit_bzero_chk(local_34,9);
    __explicit_bzero_chk(param_3,0x80,0xffffffff);
    __explicit_bzero_chk(&local_28,0x10);
    return param_3 + 0x20080;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 1;
  return 0;
}
