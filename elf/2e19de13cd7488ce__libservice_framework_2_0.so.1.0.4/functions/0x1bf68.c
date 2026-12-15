// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::Parcel::readCString、strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars、std::__cxx11::string::compare，使用字符串 "[ServiceFramework][UniversalSerialization]"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bf68
// 地址：0x1bf68
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_0001bf68(int param_1,undefined4 param_2)

{
  char *__s;
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  size_t local_38 [2];
  size_t *local_30;
  size_t local_2c;
  size_t local_28 [4];

  __s = (char *)android::Parcel::readCString();
  piVar3 = (int *)0x0;
  if (__s != (char *)0x0) {
    local_30 = local_28;
    local_38[0] = strlen(__s);
    pcVar4 = __s + local_38[0];
    if (0xf < local_38[0]) {
      local_30 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)local_38);
      local_28[0] = local_38[0];
    }
    std::__cxx11::string::_S_copy_chars((char *)local_30,__s,pcVar4);
    local_2c = local_38[0];
    *(undefined1 *)((int)local_30 + local_38[0]) = 0;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar5 = param_1 + 8;
    while (iVar2 != 0) {
      iVar1 = std::__cxx11::string::compare((string *)(iVar2 + 0x10));
      if (iVar1 < 0) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar2 + 8);
        iVar5 = iVar2;
      }
    }
    if ((param_1 + 8 == iVar5) ||
       (iVar2 = std::__cxx11::string::compare((string *)&local_30), iVar2 < 0)) {
      __android_log_print(5,"[ServiceFramework][UniversalSerialization]",
                          "deserialization ipcclass fail,class name[%s]",local_30);
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(iVar5 + 0x28))();
      FUN_000174e8(local_38,param_2);
      (**(code **)(*piVar3 + 0xc))(piVar3,local_38);
    }
    std::__cxx11::string::_M_dispose();
  }
  return piVar3;
}
