// 功能：实现 _gfortran_getlog：处理相关业务逻辑；调用 memset、FUN_0002298c、geteuid、getpwuid_r、strlen，根据条件分支处理。
// 名称：_gfortran_getlog
// 地址：0xa4340
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_getlog(void *param_1,uint param_2)

{
  char *__buffer;
  __uid_t __uid;
  int iVar1;
  size_t sVar2;
  passwd *local_38;
  passwd local_34;

  memset(param_1,0x20,param_2);
  __buffer = (char *)FUN_0002298c(0x400);
  __uid = geteuid();
  iVar1 = getpwuid_r(__uid,&local_34,__buffer,0x400,&local_38);
  if (((iVar1 == 0) && (local_38 != (passwd *)0x0)) && (local_34.pw_name != (char *)0x0)) {
    sVar2 = strlen(local_34.pw_name);
    if (sVar2 <= param_2) {
      param_2 = sVar2;
    }
    memcpy(param_1,local_34.pw_name,param_2);
  }
  free(__buffer);
  return;
}
