// 功能：实现 i2v_GENERAL_NAME：处理相关业务逻辑；调用 X509V3_add_value、X509V3_add_value_uchar、X509_NAME_oneline、BIO_snprintf、strcat，使用字符串 "othername"，并访问全局量 LAB_001eb3fa，按多分支选择处理路径。
// 名称：i2v_GENERAL_NAME
// 地址：0x1eb398
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

stack_st_CONF_VALUE *
i2v_GENERAL_NAME(X509V3_EXT_METHOD *method,GENERAL_NAME *gen,stack_st_CONF_VALUE *ret)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  stack_st_CONF_VALUE *local_12c;
  char acStack_128 [8];
  char local_120 [256];

  local_12c = ret;
  switch(gen->type) {
  case 0:
    iVar2 = X509V3_add_value("othername","<unsupported>",&local_12c);
    break;
  case 1:
    iVar2 = X509V3_add_value_uchar("email",(char *)((gen->d).rfc822Name)->data,&local_12c);
    break;
  case 2:
    iVar2 = X509V3_add_value_uchar("DNS",(char *)((gen->d).rfc822Name)->data,&local_12c);
    break;
  case 3:
    iVar2 = X509V3_add_value("X400Name","<unsupported>",&local_12c);
    break;
  case 4:
    pcVar1 = X509_NAME_oneline((gen->d).directoryName,local_120,0x100);
    if (pcVar1 != (char *)0x0) {
      iVar2 = X509V3_add_value("DirName",local_120,&local_12c);
      break;
    }
    goto LAB_001eb3fa;
  case 5:
    iVar2 = X509V3_add_value("EdiPartyName","<unsupported>",&local_12c);
    break;
  case 6:
    iVar2 = X509V3_add_value_uchar("URI",(char *)((gen->d).rfc822Name)->data,&local_12c);
    break;
  case 7:
    iVar2 = ((gen->d).rfc822Name)->length;
    puVar6 = (ushort *)((gen->d).rfc822Name)->data;
    if (iVar2 == 4) {
      BIO_snprintf(local_120,0x100,"%d.%d.%d.%d",(uint)(byte)*puVar6,
                   (uint)*(byte *)((int)puVar6 + 1),(uint)(byte)puVar6[1],
                   (uint)*(byte *)((int)puVar6 + 3));
    }
    else {
      if (iVar2 != 0x10) {
        iVar2 = X509V3_add_value("IP Address","<invalid>",&local_12c);
        break;
      }
      local_120[0] = '\0';
      BIO_snprintf(acStack_128,5,"%X",(*puVar6 & 0xff) << 8 | (uint)(*puVar6 >> 8));
      strcat(local_120,acStack_128);
      puVar4 = puVar6 + 1;
      do {
        sVar3 = strlen(local_120);
        pcVar1 = local_120 + sVar3;
        pcVar1[0] = ':';
        pcVar1[1] = '\0';
        puVar5 = puVar4 + 1;
        BIO_snprintf(acStack_128,5,"%X",(*puVar4 & 0xff) << 8 | (uint)(*puVar4 >> 8));
        strcat(local_120,acStack_128);
        puVar4 = puVar5;
      } while (puVar5 != puVar6 + 8);
    }
    iVar2 = X509V3_add_value("IP Address",local_120,&local_12c);
    break;
  case 8:
    i2t_ASN1_OBJECT(local_120,0x100,(gen->d).registeredID);
    iVar2 = X509V3_add_value("Registered ID",local_120,&local_12c);
    break;
  default:
    goto switchD_001eb3a8_default;
  }
  if (iVar2 == 0) {
LAB_001eb3fa:
    local_12c = (stack_st_CONF_VALUE *)0x0;
  }
  else {
switchD_001eb3a8_default:
  }
  return local_12c;
}
