// 功能：VolumeMapper：更新 SourceLevel。
// 名称：updateSourceLevel
// 地址：0x2c680
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* VolumeMapper::updateSourceLevel(char const*, float) */

void __thiscall VolumeMapper::updateSourceLevel(VolumeMapper *this,char *param_1,float param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  VolumeMapper *pVVar6;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0x10));
  pVVar6 = *(VolumeMapper **)(this + 4);
  do {
    if (pVVar6 == this + 4) {
      puVar2 = operator_new(0x10);
      pcVar3 = strdup(param_1);
      puVar2[3] = param_2;
      puVar2[1] = 0;
      *puVar2 = pcVar3;
      uVar4 = convertDbToLinear(0.0);
      puVar2[2] = uVar4;
      p_Var5 = operator_new(0xc);
      *(undefined4 **)(p_Var5 + 8) = puVar2;
      std::__detail::_List_node_base::_M_hook(p_Var5);
      uVar4 = *puVar2;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      audioPrint("<1>[%s %s %s %d] INF: ","","src/VolumeMapper.cpp","updateSourceLevel",0x48,
                 "add %s\'s volume(%fdb/%d), source level is %fdb\n",uVar4);
<EXTERNAL>_pthread_mutex_unlock:
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x10));
      return;
    }
    puVar2 = *(undefined4 **)(pVVar6 + 8);
    pcVar3 = (char *)*puVar2;
    iVar1 = strcmp(param_1,pcVar3);
    if (iVar1 == 0) {
      puVar2[3] = param_2;
      audioPrint("<1>[%s %s %s %d] INF: ","","src/VolumeMapper.cpp","updateSourceLevel",0x3e,
                 "update %s\'s source level to %fdb\n",pcVar3);
      goto <EXTERNAL>_pthread_mutex_unlock;
    }
    pVVar6 = *(VolumeMapper **)pVVar6;
  } while( true );
}
