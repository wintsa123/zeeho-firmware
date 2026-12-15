// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017c9c、__android_log_print、access、fopen64、calloc，使用字符串 "WifiConfig"，并访问全局量 LAB_00021e20，根据条件分支处理。
// 名称：FUN_00021dec
// 地址：0x21dec
// 组件：networkmanager
// 反编译器：Ghidra 12.2

byte FUN_00021dec(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  FILE *__stream;
  __ssize_t _Var2;
  char *pcVar3;
  size_t __n;
  bool bVar4;
  byte bVar5;
  char *local_50;
  size_t local_4c;
  undefined1 auStack_48 [24];
  void *local_30;
  size_t local_2c;

  FUN_00017c9c(auStack_48,"WifiConfig","WifiConfig","isConfigDataError",0);
  if ((param_2 == (char *)0x0) || (param_3[1] == 0)) {
    __android_log_print(6,"WifiConfig","Incorrect input paramters!\n");
  }
  else {
    iVar1 = access(param_2,0);
    if ((iVar1 == 0) && (__stream = fopen64(param_2,"r"), __stream != (FILE *)0x0)) {
      local_50 = calloc(0x400,1);
      _Var2 = getline(&local_50,&local_4c,__stream);
      if ((((_Var2 == -1) || (local_4c == 0)) || (*local_50 == '#')) ||
         (pcVar3 = strchr(local_50,0x3d), pcVar3 == (char *)0x0)) {
        bVar5 = 1;
      }
      else {
        *pcVar3 = '\0';
        FUN_00021c88(&local_30,local_50);
        __n = param_3[1];
        if (__n == local_2c) {
          if (__n == 0) {
            bVar4 = true;
          }
          else {
            iVar1 = memcmp((void *)*param_3,local_30,__n);
            bVar4 = iVar1 == 0;
          }
        }
        else {
          bVar4 = false;
        }
        bVar5 = bVar4 ^ 1;
        std::__cxx11::string::_M_dispose();
      }
      free(local_50);
      fclose(__stream);
      goto LAB_00021e20;
    }
  }
  bVar5 = 0;
LAB_00021e20:
  FUN_00017d80(auStack_48);
  return bVar5;
}
