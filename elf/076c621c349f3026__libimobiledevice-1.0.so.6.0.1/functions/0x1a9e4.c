// 功能：实现 afc_get_device_info_key：查询、读取或获取所需数据；调用 afc_get_device_info、strcmp、strdup、free，操作全局量 LAB_0001aa3c，根据条件分支处理，包含循环遍历。
// 名称：afc_get_device_info_key
// 地址：0x1a9e4
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int afc_get_device_info_key(undefined4 param_1,char *param_2,undefined4 *param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  int *__ptr;
  int *piVar3;
  int iVar4;
  int *local_24 [2];

  iVar4 = 7;
  *param_3 = 0;
  if ((param_2 != (char *)0x0) &&
     (iVar4 = afc_get_device_info(param_1,local_24), __ptr = local_24[0], iVar4 == 0)) {
    pcVar2 = (char *)*local_24[0];
    if (pcVar2 != (char *)0x0) {
      __s1 = pcVar2;
      piVar3 = local_24[0];
      do {
        iVar1 = strcmp(__s1,param_2);
        if (iVar1 == 0) {
          pcVar2 = strdup((char *)piVar3[1]);
          *param_3 = pcVar2;
          pcVar2 = (char *)*__ptr;
          if (pcVar2 == (char *)0x0) goto LAB_0001aa3c;
          break;
        }
        piVar3 = piVar3 + 1;
        __s1 = (char *)*piVar3;
      } while (__s1 != (char *)0x0);
      do {
        free(pcVar2);
        __ptr = __ptr + 1;
        pcVar2 = (char *)*__ptr;
      } while (pcVar2 != (char *)0x0);
      __ptr = local_24[0];
    }
LAB_0001aa3c:
    free(__ptr);
  }
  return iVar4;
}
