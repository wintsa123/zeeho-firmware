// 功能：VolumeMapper：更新 音量。
// 名称：updateVolume
// 地址：0x2c7c8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::updateVolume(char const*, int) */

void __thiscall VolumeMapper::updateVolume(VolumeMapper *this,char *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  _List_node_base *p_Var4;
  VolumeMapper *pVVar5;
  undefined4 uVar6;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  pVVar5 = *(VolumeMapper **)(this + 4);
  do {
    if (pVVar5 == this + 4) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_1);
      *puVar2 = pcVar3;
      uVar6 = convertLinearToDb(param_2);
      puVar2[1] = uVar6;
      puVar2[2] = param_2;
      puVar2[3] = 0;
      p_Var4 = operator_new(0xc);
      *(undefined4 **)(p_Var4 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var4);
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
      return;
    }
    puVar2 = *(undefined4 **)(pVVar5 + 8);
    iVar1 = strcmp(param_1,(char *)*puVar2);
    if (iVar1 == 0) {
      uVar6 = convertLinearToDb(param_2);
      puVar2[1] = uVar6;
      puVar2[2] = param_2;
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    pVVar5 = *(VolumeMapper **)pVVar5;
  } while( true );
}
