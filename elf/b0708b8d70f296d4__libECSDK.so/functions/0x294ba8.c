// 功能：实现 __cxa_demangle：处理相关业务逻辑；调用 FUN_0029489c、free、strlen、memcpy，操作全局量 LAB_00294bbe、LAB_00294c6a，根据条件分支处理，读写参数对象字段。
// 名称：__cxa_demangle
// 地址：0x294ba8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * __cxa_demangle(int param_1,char *param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  size_t sVar2;
  char *__src;
  char *pcVar3;
  char *local_28;
  char *pcStack_24;
  char *local_20;
  char *local_1c;

  if (param_1 == 0) {
LAB_00294bbe:
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    *param_4 = 0xfffffffd;
    return (char *)0x0;
  }
  local_28 = (char *)(uint)(param_3 == (uint *)0x0);
  if (param_2 == (char *)0x0) {
    local_28 = (char *)0x0;
  }
  if (local_28 != (char *)0x0) goto LAB_00294bbe;
  pcStack_24 = local_28;
  local_20 = local_28;
  local_1c = local_28;
  iVar1 = FUN_0029489c(param_1,0x28e975,&local_28);
  __src = local_28;
  if (iVar1 == 0) {
    free(local_28);
    if (param_4 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
LAB_00294c6a:
    *param_4 = 0xfffffffe;
    return (char *)0x0;
  }
  if (local_1c == (char *)0x0) {
    pcVar3 = local_20;
    if (local_28 == (char *)0x0) {
      if (param_4 == (undefined4 *)0x0) {
        return (char *)0x0;
      }
      if (local_20 == (char *)0x1) goto LAB_00294c4a;
      goto LAB_00294c6a;
    }
  }
  else {
    pcVar3 = (char *)0x1;
    if (local_28 == (char *)0x0) {
      if (param_4 == (undefined4 *)0x0) {
        return (char *)0x0;
      }
LAB_00294c4a:
      *param_4 = 0xffffffff;
      return (char *)0x0;
    }
  }
  if (param_2 == (char *)0x0) {
    if (param_3 == (uint *)0x0) goto LAB_00294c1c;
  }
  else {
    sVar2 = strlen(local_28);
    if (sVar2 < *param_3) {
      memcpy(param_2,__src,sVar2 + 1);
      free(__src);
      __src = param_2;
      goto LAB_00294c1c;
    }
    free(param_2);
  }
  *param_3 = (uint)pcVar3;
LAB_00294c1c:
  if (param_4 == (undefined4 *)0x0) {
    return __src;
  }
  *param_4 = 0;
  return __src;
}
