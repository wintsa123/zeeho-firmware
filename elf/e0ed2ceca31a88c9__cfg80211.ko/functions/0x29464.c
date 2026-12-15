// 功能：实现 cfg80211_disconnected：处理相关业务逻辑；调用 software_udf、__kmalloc、memcpy、disableIRQinterrupts、queue_work_on，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_disconnected
// 地址：0x29464
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_disconnected
               (int param_1,undefined2 param_2,void *param_3,size_t param_4,undefined1 param_5,
               uint param_6)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x294de);
    (*pcVar1)();
  }
  piVar2 = (int *)__kmalloc(param_4 + 0x2c,param_6 | 0x8000);
  if (piVar2 != (int *)0x0) {
    piVar2[4] = param_4;
    piVar2[3] = (int)(piVar2 + 0xb);
    piVar2[2] = 2;
    memcpy(piVar2 + 0xb,param_3,param_4);
    *(undefined2 *)(piVar2 + 5) = param_2;
    *(undefined1 *)((int)piVar2 + 0x16) = param_5;
    disableIRQinterrupts();
    piVar3 = (int *)piVar4[0x22];
    piVar4[0x22] = (int)piVar2;
    *piVar2 = (int)(piVar4 + 0x21);
    piVar2[1] = (int)piVar3;
    *piVar3 = (int)piVar2;
    queue_work_on(1,cfg80211_wq,iVar5 + -0x70);
  }
  return;
}
