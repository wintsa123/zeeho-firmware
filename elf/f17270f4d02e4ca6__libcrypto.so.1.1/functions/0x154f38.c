// 功能：实现 TXT_DB_write：设置、写入或发送数据；调用 BUF_MEM_new、BUF_MEM_free、OPENSSL_sk_num、OPENSSL_sk_value、BUF_MEM_grow_clean，操作全局量 LAB_00155030、LAB_00154fb4，根据条件分支处理，包含循环遍历。
// 名称：TXT_DB_write
// 地址：0x154f38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long TXT_DB_write(BIO *out,TXT_DB *db)

{
  BUF_MEM *str;
  int iVar1;
  undefined4 *puVar2;
  size_t sVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  size_t len;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  int iVar12;
  int len_00;

  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
LAB_00155030:
    BUF_MEM_free(str);
    return -1;
  }
  iVar9 = 0;
  iVar1 = OPENSSL_sk_num(db->data);
  len = db->num_fields;
  if (0 < iVar1) {
    iVar8 = 0;
    do {
      puVar2 = (undefined4 *)OPENSSL_sk_value(db->data,iVar8);
      if ((int)len < 1) {
        iVar12 = BUF_MEM_grow_clean(str,len);
        if (iVar12 == 0) goto LAB_00155030;
        pcVar6 = str->data;
      }
      else {
        iVar12 = 0;
        puVar10 = puVar2;
        do {
          puVar11 = puVar10 + 1;
          if ((char *)*puVar10 != (char *)0x0) {
            sVar3 = strlen((char *)*puVar10);
            iVar12 = iVar12 + sVar3;
          }
          puVar10 = puVar11;
        } while (puVar2 + len != puVar11);
        iVar12 = BUF_MEM_grow_clean(str,len + iVar12 * 2);
        if (iVar12 == 0) goto LAB_00155030;
        pcVar6 = str->data;
        puVar10 = puVar2;
        do {
          puVar11 = puVar10 + 1;
          pcVar4 = (char *)*puVar10;
          if ((pcVar4 != (char *)0x0) && (cVar5 = *pcVar4, cVar5 != '\0')) {
            do {
              if (cVar5 == '\t') {
                pcVar7 = pcVar6 + 2;
                *pcVar6 = '\\';
                pcVar6[1] = *pcVar4;
                cVar5 = pcVar4[1];
                if (cVar5 == '\0') goto LAB_00154fb4;
              }
              else {
                pcVar7 = pcVar6 + 1;
                *pcVar6 = cVar5;
                cVar5 = pcVar4[1];
                if (cVar5 == '\0') goto LAB_00154fb4;
              }
              pcVar4 = pcVar4 + 1;
              pcVar6 = pcVar7;
            } while( true );
          }
          pcVar7 = pcVar6;
LAB_00154fb4:
          pcVar6 = pcVar7 + 1;
          *pcVar7 = '\t';
          puVar10 = puVar11;
        } while (puVar2 + len != puVar11);
      }
      pcVar6[-1] = '\n';
      len_00 = (int)pcVar6 - (int)str->data;
      iVar12 = BIO_write(out,str->data,len_00);
      if (iVar12 != len_00) goto LAB_00155030;
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + iVar12;
    } while (iVar8 != iVar1);
  }
  BUF_MEM_free(str);
  return iVar9;
}
