// 功能：实现 re_comp：处理相关业务逻辑；调用 dcgettext、regfree、malloc、strlen、FUN_41df4204，使用字符串 "No previous regular expression"，并访问全局量 DAT_41e6329c，根据条件分支处理。
// 名称：re_comp
// 地址：0x41df538c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 re_comp(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;

  pvVar1 = (void *)DAT_41e6329c;
  if (param_1 == (char *)0x0) {
    if ((int)DAT_41e6328c == 0) {
      uVar4 = dcgettext(&_libc_intl_domainname,"No previous regular expression",5,param_4);
      return uVar4;
    }
  }
  else {
    if ((int)DAT_41e6328c != 0) {
      DAT_41e6329c._0_4_ = (void *)0x0;
      regfree((regex_t *)&DAT_41e6328c);
      DAT_41e632a4._4_4_ = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      DAT_41e63294._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      DAT_41e63294._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      DAT_41e6328c._0_4_ = 0;
      DAT_41e632a4._0_4_ = 0;
      DAT_41e6329c._4_4_ = DAT_41e632a4._4_4_;
      DAT_41e6328c._4_4_ = DAT_41e632a4._4_4_;
    }
    DAT_41e6329c._0_4_ = pvVar1;
    if ((pvVar1 == (void *)0x0) &&
       (DAT_41e6329c._0_4_ = malloc(0x100), (void *)DAT_41e6329c == (void *)0x0)) {
      uVar4 = dcgettext(&_libc_intl_domainname,"Memory exhausted",5,param_4);
      return uVar4;
    }
    DAT_41e632a4._4_4_ = DAT_41e632a4._4_4_ | 0x80;
    sVar2 = strlen(param_1);
    iVar3 = FUN_41df4204(&DAT_41e6328c,param_1,sVar2,re_syntax_options);
    if (iVar3 != 0) {
      uVar4 = dcgettext(&_libc_intl_domainname,"Success" + *(int *)(&DAT_41e3fc74 + iVar3 * 4),5,
                        param_4);
      return uVar4;
    }
  }
  return 0;
}
