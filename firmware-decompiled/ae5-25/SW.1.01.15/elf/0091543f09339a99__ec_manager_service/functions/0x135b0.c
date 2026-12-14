// 功能：DeviceDetectorCallback 回调：在事件字符串 param_3 中查找 "aoa"，命中时把 param_2+0x18 与 +0x30 的字符串以空格拼成前缀，再组装 what=2 消息（前缀、param_2 首字段字符串、事件串）发送给状态机。
// 名称：FUN_000135b0
// 地址：0x135b0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_000135b0(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  string *psVar3;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 local_64 [16];
  undefined1 auStack_54 [12];
  undefined4 local_48;
  undefined4 local_44;

  iVar1 = std::__cxx11::string::find(param_3,0x18544);
  if (iVar1 != -1) {
    local_6c = local_64;
    local_68 = 0;
    local_64[0] = 0;
    pcVar2 = (char *)std::__cxx11::string::append((string *)&local_6c);
    psVar3 = (string *)std::__cxx11::string::append(pcVar2);
    std::__cxx11::string::append(psVar3);
    HierarchicalStateMachine::StateMachine::obtainMessage((int)auStack_54);
    FUN_00013500(auStack_54,(string *)&local_6c);
    FUN_00013500(auStack_54,param_2);
    FUN_00013500(auStack_54,param_3);
    local_48 = 2;
    local_44 = *(undefined4 *)(param_2 + 0x48);
    HierarchicalStateMachine::StateMachine::sendMessage
              (*(Message **)(*(int *)(param_1 + 4) + 0x188));
    FUN_0001305c(auStack_54);
    std::__cxx11::string::_M_dispose();
  }
  return;
}
