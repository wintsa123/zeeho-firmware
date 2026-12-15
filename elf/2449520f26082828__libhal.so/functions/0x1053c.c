// 功能：初始化 hw_module_by_class。
// 名称：init_hw_module_by_class
// 地址：0x1053c
// 组件：libhal.so
// 反编译器：Ghidra 12.2

undefined4 init_hw_module_by_class(char *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    __android_log_print(6,&DAT_0001065f,"Invalid parameter, Break get moudule.\n");
    *param_3 = 0;
    return 0xfffffffe;
  }
  iVar1 = dlopen(param_2,2,param_3,param_4,param_1,param_2);
  if (iVar1 == 0) {
    pcVar2 = (char *)dlerror();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "unknown";
    }
    iVar5 = 0;
    __android_log_print(6,&DAT_0001065f,"load: module=%s\n%s",param_2,pcVar2);
    uVar3 = 0xffffffea;
  }
  else {
    iVar5 = dlsym(iVar1,&DAT_00010676);
    if (iVar5 == 0) {
      __android_log_print(6,&DAT_0001065f,"load: couldn\'t find symbol %s",&DAT_00010676);
    }
    else {
      pcVar2 = *(char **)(iVar5 + 8);
      iVar4 = strcmp(param_1,pcVar2);
      if (iVar4 == 0) {
        *(int *)(iVar5 + 0x18) = iVar1;
        uVar3 = 0;
        goto LAB_00010594;
      }
      __android_log_print(6,&DAT_0001065f,"load: id=%s != hmi->id=%s",param_1,pcVar2);
    }
    iVar5 = 0;
    dlclose(iVar1);
    uVar3 = 0xffffffea;
  }
LAB_00010594:
  *param_3 = iVar5;
  return uVar3;
}
