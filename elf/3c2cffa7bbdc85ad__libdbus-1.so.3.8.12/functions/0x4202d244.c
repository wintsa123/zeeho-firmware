// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、dbus_malloc、memset，操作全局量 LAB_4202d256，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202d244
// 地址：0x4202d244
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

size_t * FUN_4202d244(size_t *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  size_t sVar3;
  size_t *__s;
  size_t sVar4;

  __s = (size_t *)param_1[3];
  if (__s == (size_t *)0x0) {
    sVar1 = param_1[4];
    if (sVar1 == 0) {
      sVar4 = param_1[1];
    }
    else {
      sVar3 = *(size_t *)(sVar1 + 4);
      sVar4 = param_1[1];
      if (sVar3 != sVar4) {
        __s = (size_t *)(sVar3 + 8 + sVar1);
        *(size_t *)(sVar1 + 4) = *param_1 + sVar3;
        goto LAB_4202d256;
      }
    }
    if ((int)sVar4 < 0x20000000) {
      sVar4 = sVar4 << 1;
      param_1[1] = sVar4;
    }
    if ((int)((uint)(byte)param_1[2] << 0x1f) < 0) {
      psVar2 = (size_t *)dbus_malloc0();
    }
    else {
      psVar2 = (size_t *)dbus_malloc(sVar4 + 8);
    }
    if (psVar2 == (size_t *)0x0) {
      return (size_t *)0x0;
    }
    sVar1 = param_1[4];
    param_1[4] = (size_t)psVar2;
    __s = psVar2 + 2;
    *psVar2 = sVar1;
    psVar2[1] = 0;
    psVar2[1] = *param_1;
  }
  else {
    param_1[3] = *__s;
    if ((int)((uint)(byte)param_1[2] << 0x1f) < 0) {
      __s = memset(__s,0,*param_1);
    }
  }
LAB_4202d256:
  param_1[5] = param_1[5] + 1;
  return __s;
}
