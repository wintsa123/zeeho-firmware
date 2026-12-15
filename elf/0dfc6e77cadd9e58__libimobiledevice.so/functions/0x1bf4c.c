// 功能：实现 afc_make_link：处理相关业务逻辑；调用 strlen、malloc、FUN_0001aee0、debug_info_real、memcpy，使用字符串 "afc_make_link"，根据条件分支处理，读写参数对象字段。
// 名称：afc_make_link
// 地址：0x1bf4c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_make_link(int *param_1,undefined4 param_2,char *param_3,char *param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 *__ptr;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_2c [2];

  if ((((param_1 == (int *)0x0) || (param_3 == (char *)0x0)) || (param_4 == (char *)0x0)) ||
     ((param_1[1] == 0 || (*param_1 == 0)))) {
    uVar4 = 7;
  }
  else {
    sVar1 = strlen(param_3);
    sVar2 = strlen(param_4);
    __ptr = malloc(sVar2 + sVar1 + 10);
    local_2c[0] = 0;
    FUN_0001aee0(param_1);
    debug_info_real("afc_make_link","src/afc.c",0x3b6,"link type: %lld",param_2,0);
    sVar1 = strlen(param_3);
    debug_info_real("afc_make_link","src/afc.c",0x3b7,"target: %s, length:%d",param_3,sVar1);
    sVar1 = strlen(param_4);
    debug_info_real("afc_make_link","src/afc.c",0x3b8,"linkname: %s, length:%d",param_4,sVar1);
    *__ptr = param_2;
    __ptr[1] = 0;
    sVar1 = strlen(param_3);
    memcpy(__ptr + 2,param_3,sVar1 + 1);
    sVar1 = strlen(param_3);
    sVar2 = strlen(param_4);
    memcpy((void *)((int)__ptr + sVar1 + 9),param_4,sVar2 + 1);
    strlen(param_4);
    strlen(param_3);
    iVar3 = FUN_0001af10(param_1);
    free(__ptr);
    if (iVar3 == 0) {
      uVar4 = FUN_0001b044(param_1,0,local_2c);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar4 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar4;
}
