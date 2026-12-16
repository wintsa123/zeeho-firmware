// 功能：实现 cfg80211_disconnect：清理、释放相关资源或注销对象；调用 kzfree、cfg80211_mlme_down、software_udf、cfg80211_mlme_deauth、FUN_00029060，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_disconnect
// 地址：0x2a3b8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_disconnect(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = *(int **)(param_2 + 0x1cc);
  kzfree(piVar4[0x18]);
  iVar3 = piVar4[0x17];
  piVar4[0x18] = 0;
  piVar4[0x1a] = 0;
  if (iVar3 == 0) {
    if (*(code **)(*param_1 + 0xb0) != (code *)0x0) {
      if (piVar4[0x23] == 0) {
        *(undefined1 *)((int)piVar4 + 0x56) = 0;
        return 0;
      }
      uVar5 = (**(code **)(*param_1 + 0xb0))(param_1 + 0x50,param_2,param_3);
      iVar3 = piVar4[0x23];
      goto joined_r0x0002a43e;
    }
    cfg80211_mlme_down(param_1,param_2);
    uVar5 = 0;
  }
  else {
    if (*piVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x2a44e);
      (*pcVar1)();
    }
    piVar2 = (int *)(*piVar4 + -0x140);
    if (*(int *)(*piVar2 + 0xa0) == 0) {
      uVar5 = 0xffffffa1;
    }
    else {
      if (*(uint *)(iVar3 + 0xd8) < 2) {
        uVar5 = 0;
      }
      else {
        uVar5 = cfg80211_mlme_deauth(piVar2,piVar4[4],*(undefined4 *)(iVar3 + 8),0,0,param_3,0);
      }
      FUN_00029060(piVar4);
    }
  }
  iVar3 = piVar4[0x23];
joined_r0x0002a43e:
  if (iVar3 == 0) {
    *(undefined1 *)((int)piVar4 + 0x56) = 0;
    return uVar5;
  }
  return uVar5;
}
