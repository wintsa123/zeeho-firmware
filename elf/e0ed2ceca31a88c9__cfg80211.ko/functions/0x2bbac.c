// 功能：实现 cfg80211_wireless_stats：处理相关业务逻辑；调用 software_udf、mutex_lock、mutex_unlock、__memzero，操作全局量 DAT_00038d60、DAT_00038d45，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wireless_stats
// 地址：0x2bbac
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined1 * cfg80211_wireless_stats(int param_1)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_1e;
  undefined2 local_1a;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar4;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2bcda);
    (*pcVar1)();
  }
  if ((piVar4[1] != 2) || (*(int *)(*(int *)(iVar7 + -0x140) + 0x44) == 0)) {
    return (undefined1 *)0x0;
  }
  piVar6 = piVar4 + 8;
  mutex_lock(piVar6);
  iVar5 = piVar4[0x23];
  if (iVar5 == 0) {
    mutex_unlock(piVar6);
    return (undefined1 *)0x0;
  }
  local_1e = *(undefined4 *)(iVar5 + 0x68);
  local_1a = *(undefined2 *)(iVar5 + 0x6c);
  mutex_unlock(piVar6);
  __memzero(&DAT_00038d60,0x348);
  iVar5 = (**(code **)(*(int *)(iVar7 + -0x140) + 0x44))(iVar7,param_1,&local_1e,&DAT_00038d60);
  if (iVar5 != 0) {
    return (undefined1 *)0x0;
  }
  __memzero(&_LANCHOR0,0x20);
  if (*(int *)(iVar7 + 0x3c) == 1) {
    if ((DAT_00038d60 & 0x80) != 0) {
      bVar3 = DAT_00038d45 | 0xb;
      DAT_00038d43 = DAT_00038d85;
      cVar2 = -0x28;
      if (DAT_00038d85 < -0x27) {
        cVar2 = DAT_00038d85;
      }
      if (cVar2 < -0x6e) {
        cVar2 = -0x6e;
      }
      DAT_00038d42 = cVar2 + 'n';
      goto LAB_0002bc56;
    }
  }
  else if ((*(int *)(iVar7 + 0x3c) == 2) && ((DAT_00038d60 & 0x80) != 0)) {
    bVar3 = DAT_00038d45 | 3;
    DAT_00038d43 = DAT_00038d85;
    DAT_00038d42 = DAT_00038d85;
    goto LAB_0002bc56;
  }
  bVar3 = DAT_00038d45 | 0x30;
LAB_0002bc56:
  DAT_00038d45 = bVar3 | 0x40;
  if ((DAT_00038d60 & 0x10000000) != 0) {
    DAT_00038d58 = DAT_00038dac;
  }
  if ((DAT_00038d60 & 0x1000) != 0) {
    DAT_00038d54 = DAT_00038da8;
  }
  return &_LANCHOR0;
}
