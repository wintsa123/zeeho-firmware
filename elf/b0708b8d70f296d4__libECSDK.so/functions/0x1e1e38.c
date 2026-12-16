// 功能：实现 PEM_def_callback：处理相关业务逻辑；调用 EVP_get_pw_prompt、EVP_read_pw_string_min、strlen、ERR_put_error、memset，使用字符串 "Enter PEM pass phrase:"，根据条件分支处理，返回处理结果。
// 名称：PEM_def_callback
// 地址：0x1e1e38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_def_callback(char *buf,int num,int w,void *key)

{
  size_t sVar1;
  char *prompt;
  size_t sVar2;
  int iVar3;

  if (key == (void *)0x0) {
    prompt = EVP_get_pw_prompt();
    if (prompt == (char *)0x0) {
      prompt = "Enter PEM pass phrase:";
    }
    if (w == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 4;
    }
    iVar3 = EVP_read_pw_string_min(buf,iVar3,num,prompt,w);
    if (iVar3 == 0) {
      sVar2 = strlen(buf);
      return sVar2;
    }
    ERR_put_error(9,100,0x6d,"pem_lib.c",0x71);
    sVar2 = 0xffffffff;
    memset(buf,0,num);
  }
  else {
    sVar1 = strlen(key);
    sVar2 = num;
    if ((int)sVar1 <= num) {
      sVar2 = sVar1;
    }
    memcpy(buf,key,sVar2);
  }
  return sVar2;
}
