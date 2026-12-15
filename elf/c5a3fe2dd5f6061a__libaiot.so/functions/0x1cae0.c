// 功能：实现 _download_deep_copy_task_desc：复制、移动或整理数据；调用 memset、FUN_0001c2bc、_download_deep_free_task_desc，使用字符串 "DOWNLOAD"，并访问全局量 LAB_0001cb5a，根据条件分支处理。
// 名称：_download_deep_copy_task_desc
// 地址：0x1cae0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int * _download_deep_copy_task_desc
                (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *__s;
  int iVar1;

  __s = (int *)(*(code *)*param_1)(0x40,"DOWNLOAD",param_3,(code *)*param_1,param_4);
  if (__s == (int *)0x0) {
    return (int *)0x0;
  }
  memset(__s,0,0x40);
  __s[5] = param_2[5];
  *(char *)(__s + 6) = (char)param_2[6];
  iVar1 = param_2[9];
  __s[10] = param_2[10];
  __s[3] = param_2[3];
  __s[4] = param_2[4];
  if (iVar1 != 0) {
    iVar1 = FUN_0001c2bc(param_1);
    __s[9] = iVar1;
    if (iVar1 == 0) {
      return (int *)0x0;
    }
  }
  if (param_2[2] != 0) {
    iVar1 = FUN_0001c2bc(param_1);
    __s[2] = iVar1;
    if (iVar1 == 0) goto LAB_0001cb5a;
  }
  if (*param_2 != 0) {
    iVar1 = FUN_0001c2bc(param_1);
    *__s = iVar1;
    if (iVar1 == 0) goto LAB_0001cb5a;
  }
  if (param_2[1] != 0) {
    iVar1 = FUN_0001c2bc(param_1);
    __s[1] = iVar1;
    if (iVar1 == 0) goto LAB_0001cb5a;
  }
  if (param_2[8] != 0) {
    iVar1 = FUN_0001c2bc(param_1);
    __s[8] = iVar1;
    if (iVar1 == 0) goto LAB_0001cb5a;
  }
  if (param_2[7] == 0) {
    return __s;
  }
  iVar1 = FUN_0001c2bc(param_1);
  __s[7] = iVar1;
  if (iVar1 != 0) {
    return __s;
  }
LAB_0001cb5a:
  _download_deep_free_task_desc(param_1,__s);
  (*(code *)param_1[1])(__s);
  return (int *)0x0;
}
