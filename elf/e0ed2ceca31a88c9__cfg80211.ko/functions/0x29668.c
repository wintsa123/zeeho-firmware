// 功能：实现 cfg80211_connect_bss：初始化、分配或创建对象并建立所需关联；调用 software_udf、warn_slowpath_null、cfg80211_put_bss、__kmalloc、memcpy，使用字符串 "net/wireless/sme.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_connect_bss
// 地址：0x29668
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_connect_bss
               (int param_1,undefined4 *param_2,int param_3,void *param_4,size_t param_5,
               void *param_6,size_t param_7,undefined4 param_8,uint param_9)

{
  code *pcVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  void *__dest;
  int *piVar5;
  int *piVar6;
  int iVar7;

  piVar6 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x29744);
    (*pcVar1)();
  }
  if (param_3 != 0) {
    piVar5 = (int *)(param_3 + -0x48);
    if (piVar5 == (int *)*piVar5) {
      warn_slowpath_null("net/wireless/sme.c",0x30c,(int *)*piVar5,piVar5,param_4);
      cfg80211_put_bss(*piVar6,param_3);
      return;
    }
  }
  puVar4 = (undefined4 *)__kmalloc(param_7 + 0x2c + param_5,param_9 | 0x8000);
  if (puVar4 == (undefined4 *)0x0) {
    cfg80211_put_bss(*piVar6,param_3);
  }
  else {
    puVar4[2] = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar2 = *(undefined2 *)(param_2 + 1);
      puVar4[3] = *param_2;
      *(undefined2 *)(puVar4 + 4) = uVar2;
    }
    if (param_5 != 0) {
      puVar4[7] = param_5;
      puVar4[5] = puVar4 + 0xb;
      memcpy(puVar4 + 0xb,param_4,param_5);
    }
    if (param_7 != 0) {
      __dest = (void *)(param_5 + 0x2c + (int)puVar4);
      puVar4[8] = param_7;
      puVar4[6] = __dest;
      memcpy(__dest,param_6,param_7);
    }
    if (param_3 != 0) {
      piVar5 = (int *)(param_3 + -0x18);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar3 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar3);
      *piVar5 = *piVar5 + 1;
    }
    puVar4[9] = param_3;
    puVar4[10] = param_8;
    disableIRQinterrupts();
    piVar5 = (int *)piVar6[0x22];
    piVar6[0x22] = (int)puVar4;
    *puVar4 = piVar6 + 0x21;
    puVar4[1] = piVar5;
    *piVar5 = (int)puVar4;
    queue_work_on(1,cfg80211_wq,iVar7 + -0x70);
  }
  return;
}
