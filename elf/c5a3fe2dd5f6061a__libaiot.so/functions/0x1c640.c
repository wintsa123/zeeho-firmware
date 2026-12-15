// 功能：实现 _ota_prase_topic：处理相关业务逻辑；调用 memcmp、strchr、strstr、memset、memcpy，使用字符串 "/ota/device/upgrade"，并访问全局量 DAT_00039116，根据条件分支处理。
// 名称：_ota_prase_topic
// 地址：0x1c640
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
_ota_prase_topic(undefined4 *param_1,char *param_2,uint param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  void *__s;
  void *__s_00;
  size_t __n;
  undefined4 uVar3;
  size_t __n_00;
  char *__s_01;
  size_t __n_01;
  char *__s_02;
  undefined4 *puVar4;
  uint uVar5;

  puVar4 = param_1;
  uVar5 = param_3;
  iVar1 = memcmp(param_2,"/ota/device/upgrade",0x13);
  if (iVar1 == 0) {
    __s_02 = param_2 + 0x14;
    pcVar2 = strchr(__s_02,0x2f);
    *param_4 = 0;
    __s_01 = pcVar2 + 1;
    __n_01 = (int)pcVar2 - (int)__s_02 & 0xff;
    __n_00 = param_3 - ((int)__s_01 - (int)param_2) & 0xff;
  }
  else {
    __s_02 = param_2 + 5;
    pcVar2 = strchr(__s_02,0x2f);
    __s_01 = pcVar2 + 1;
    __n_01 = (int)pcVar2 - (int)__s_02 & 0xff;
    if ((param_3 < 0x1d) ||
       (iVar1 = memcmp(param_2 + (param_3 - 0x1c),"thing/ota/firmware/get_reply",0x1c), iVar1 != 0))
    {
      pcVar2 = strchr(__s_01,0x2f);
      __n_00 = (int)pcVar2 - (int)__s_01 & 0xff;
      iVar1 = memcmp(__s_01 + ((int)pcVar2 - (int)__s_01 & 0xff),"/thing/config/push",0x12);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *param_4 = uVar3;
    }
    else {
      pcVar2 = strstr(param_2,"thing/ota/firmware/get_reply");
      *param_4 = 0;
      __n_00 = (uint)(pcVar2 + (-1 - (int)__s_01)) & 0xff;
    }
  }
  __n = __n_01 + 1;
  __s = (void *)(*(code *)*param_1)(__n,&DAT_00039116,__n,(code *)*param_1,puVar4,__n,uVar5);
  if (__s != (void *)0x0) {
    __s_00 = (void *)(*(code *)*param_1)(__n_00 + 1,&DAT_00039116);
    if (__s_00 != (void *)0x0) {
      memset(__s,0,__n);
      memcpy(__s,__s_02,__n_01);
      *param_5 = __s;
      memset(__s_00,0,__n_00 + 1);
      memcpy(__s_00,__s_01,__n_00);
      *param_6 = __s_00;
      return 0;
    }
    (*(code *)param_1[1])(__s);
  }
  return 0xfffffdff;
}
