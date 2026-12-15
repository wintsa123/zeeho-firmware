// 功能：实现 nis_print_entry：输出日志或调试信息；调用 __dcgettext、printf、fputs、fwrite，使用字符串 "\tEntry data of type %s "，并访问全局量 LAB_000154c0，根据条件分支处理。
// 名称：nis_print_entry
// 地址：0x1542c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_print_entry(entry_obj *__enobj)

{
  char *pcVar1;
  entry_col *peVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tEntry data of type %s\n",5);
  printf(pcVar1,__enobj->en_type);
  if ((__enobj->en_cols).en_cols_len != 0) {
    iVar4 = 0;
    uVar5 = 0;
    do {
      while( true ) {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%u] - [%u bytes] ",5);
        printf(pcVar1,uVar5,
               *(undefined4 *)
                ((int)&(((__enobj->en_cols).en_cols_val)->ec_value).ec_value_len + iVar4));
        peVar2 = (__enobj->en_cols).en_cols_val;
        iVar3 = *(int *)((int)&peVar2->ec_flags + iVar4);
        if (-1 < iVar3 << 0x1e) break;
        pcVar1 = "Encrypted data\n";
LAB_000154c0:
        uVar5 = uVar5 + 1;
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
        iVar4 = iVar4 + 0xc;
        fputs(pcVar1,stdout);
        if ((__enobj->en_cols).en_cols_len <= uVar5) {
          return;
        }
      }
      if (iVar3 << 0x1f < 0) {
        pcVar1 = "Binary data\n";
        goto LAB_000154c0;
      }
      iVar3 = *(int *)((int)&(peVar2->ec_value).ec_value_len + iVar4);
      if (iVar3 == 0) {
        fwrite(&DAT_0001a928,1,8,stdout);
      }
      else {
        printf("\'%.*s\'\n",iVar3,*(char **)((int)&(peVar2->ec_value).ec_value_val + iVar4));
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar5 < (__enobj->en_cols).en_cols_len);
  }
  return;
}
