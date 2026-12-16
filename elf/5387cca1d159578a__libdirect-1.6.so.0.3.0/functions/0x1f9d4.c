// 功能：实现 direct_popen：处理相关业务逻辑；调用 popen、__errno_location、errno2result、fileno，使用字符串 "rw"，根据条件分支处理，读写参数对象字段。
// 名称：direct_popen
// 地址：0x1f9d4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_popen(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  FILE *__stream;
  int *piVar2;
  int iVar3;
  char *__modes;

  if (param_3 << 0x1f < 0) {
    __modes = "w";
  }
  else {
    if (param_3 << 0x1e < 0) {
      __stream = popen(param_2,"rw");
      param_1[1] = (int)__stream;
      goto joined_r0x0001fa08;
    }
    __modes = "r";
  }
  __stream = popen(param_2,__modes);
  param_1[1] = (int)__stream;
joined_r0x0001fa08:
  if (__stream == (FILE *)0x0) {
    piVar2 = __errno_location();
    uVar1 = errno2result(*piVar2);
    return uVar1;
  }
  iVar3 = fileno(__stream);
  *param_1 = iVar3;
  return 0;
}
