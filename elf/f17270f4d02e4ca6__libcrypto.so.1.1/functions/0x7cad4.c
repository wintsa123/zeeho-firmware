// 功能：实现 BIO_debug_callback：输出日志或调试信息；调用 BIO_snprintf、type、read、write、puts，使用字符串 "BIO[%p]:"，并访问全局量 LAB_0007cb4c，按多分支选择处理路径。
// 名称：BIO_debug_callback
// 地址：0x7cad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

long BIO_debug_callback(BIO *bio,int cmd,char *argp,int argi,long argl,long ret)

{
  uint uVar1;
  char *param0;
  size_t sVar2;
  char *format;
  void *pvVar3;
  BIO *b;
  BIO_METHOD *pBVar4;
  long lVar5;
  char acStack_120 [256];

  lVar5 = ret;
  if ((cmd & 0x80U) == 0) {
    lVar5 = 1;
  }
  uVar1 = BIO_snprintf(acStack_120,0x100,"BIO[%p]: ",bio);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  param0 = acStack_120 + uVar1;
  sVar2 = 0x100 - uVar1;
  if (6 < cmd) {
    switch(cmd) {
    case 0x82:
      BIO_snprintf(param0,sVar2,"read return %ld\n",ret);
      break;
    case 0x83:
      BIO_snprintf(param0,sVar2,"write return %ld\n",ret);
      break;
    case 0x84:
      BIO_snprintf(param0,sVar2,"puts return %ld\n",ret);
      break;
    case 0x85:
      BIO_snprintf(param0,sVar2,"gets return %ld\n",ret);
      break;
    case 0x86:
      BIO_snprintf(param0,sVar2,"ctrl return %ld\n",ret);
      break;
    default:
      goto switchD_0007cb38_default;
    }
    goto LAB_0007cb4c;
  }
  if (cmd < 1) {
switchD_0007cb38_default:
    BIO_snprintf(param0,sVar2,"bio callback - unknown type (%d)\n",cmd);
    goto LAB_0007cb4c;
  }
  switch(cmd) {
  case 2:
    pBVar4 = bio->method;
    if (-1 < pBVar4->type << 0x17) {
      BIO_snprintf(param0,sVar2,"read(%d,%lu) - %s\n",(int)bio->ptr,argi,pBVar4->name);
      break;
    }
    pvVar3 = bio->ptr;
    format = "read(%d,%lu) - %s fd=%d\n";
    goto LAB_0007cb9a;
  case 3:
    pBVar4 = bio->method;
    if (-1 < pBVar4->type << 0x17) {
      BIO_snprintf(param0,sVar2,"write(%d,%lu) - %s\n",(int)bio->ptr,argi,pBVar4->name);
      break;
    }
    pvVar3 = bio->ptr;
    format = "write(%d,%lu) - %s fd=%d\n";
LAB_0007cb9a:
    BIO_snprintf(param0,sVar2,format,pvVar3,argi,pBVar4->name,pvVar3);
    break;
  case 4:
    BIO_snprintf(param0,sVar2,"puts() - %s\n",bio->method->name);
    break;
  case 5:
    BIO_snprintf(param0,sVar2,"gets(%lu) - %s\n",argi,bio->method->name);
    break;
  case 6:
    BIO_snprintf(param0,sVar2,"ctrl(%lu) - %s\n",argi,bio->method->name);
    break;
  default:
    BIO_snprintf(param0,sVar2,"Free - %s\n",bio->method->name);
  }
LAB_0007cb4c:
  b = (BIO *)bio->init;
  if (b == (BIO *)0x0) {
    fputs(acStack_120,stderr);
    return lVar5;
  }
  sVar2 = strlen(acStack_120);
  BIO_write(b,acStack_120,sVar2);
  return lVar5;
}
