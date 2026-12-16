// 功能：实现 rtw_set_tim_ie：设置、写入或发送数据；调用 rtw_bmp_not_empty、rtw_bmp_is_set、_rtw_memcpy，操作全局量 LAB_0004f2a6，根据条件分支处理，包含循环遍历。
// 名称：rtw_set_tim_ie
// 地址：0x4f268
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char rtw_set_tim_ie(undefined1 param_1,undefined1 param_2,int param_3,uint param_4,
                   undefined1 *param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = rtw_bmp_not_empty(param_3,param_4,param_3,param_4,param_4);
  uVar4 = 1;
  uVar5 = 0;
  if (iVar2 != 0) {
    if (param_4 == 0) {
      uVar4 = 0xff;
      uVar5 = 0;
      goto LAB_0004f2a6;
    }
    pcVar3 = (char *)(param_3 + -1);
    uVar5 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 != '\0') break;
      uVar5 = uVar5 + 1 & 0xff;
    } while (param_4 != uVar5);
    uVar5 = uVar5 & 0xfe;
    uVar4 = param_4;
    do {
      uVar4 = uVar4 - 1 & 0xff;
      if (uVar4 == 0) break;
LAB_0004f2a6:
    } while (*(char *)(param_3 + uVar4) == '\0');
    uVar4 = (uVar4 - uVar5) + 1 & 0xff;
  }
  *param_5 = 5;
  param_5[1] = (char)uVar4 + '\x03';
  param_5[2] = param_1;
  param_5[3] = param_2;
  bVar1 = rtw_bmp_is_set(param_3,param_4,0);
  param_5[4] = bVar1 | (byte)uVar5;
  _rtw_memcpy(param_5 + 5,param_3 + uVar5,uVar4);
  return (char)uVar4 + '\x05';
}
