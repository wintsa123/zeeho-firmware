// 功能：CtrlSocket：处理 Disconnect 事件。
// 名称：onDisconnect
// 地址：0xfaccc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000fad94) */
/* CarbitECSDK::CtrlSocket::onDisconnect(int) */

void __thiscall CarbitECSDK::CtrlSocket::onDisconnect(CtrlSocket *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  code *local_1c [2];

  ecLog(1,3,&DAT_0029ecec,"[CtrlSocket]onDisconnect: ctrl socket disconnected, code=%d",param_1);
  if (*(int *)(this + 0x38) != 0) {
    local_1c[0] = Singleton<CarbitECSDK::ECContext>::createInstance;
    piVar1 = (int *)__tls_get_addr(&PTR_0032d308);
    *piVar1 = (int)local_1c;
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_0032d960);
    *puVar2 = std::call_once<void(&)()>(std::once_flag&,void(&)())::{lambda()#2}::_FUN;
    iVar3 = pthread_once(&Singleton<CarbitECSDK::ECContext>::sOnceFlag,__once_proxy);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar3);
    }
    uVar4 = ECContext::isMirrorRequestReconnect(Singleton<CarbitECSDK::ECContext>::sInstance);
    if ((uVar4 & (uint)param_1 >> 0x1f) == 0) {
      ecLog(1,2,"INFO","[CtrlSocket]onDisconnect: onMirrorDisconnected begin");
      (**(code **)(**(int **)(this + 0x38) + 0x2c))(*(int **)(this + 0x38),param_1);
      ecLog(1,2,"INFO","[CtrlSocket]onDisconnect: onMirrorDisconnected end");
    }
    else {
      ecLog(1,2,"INFO","[CtrlSocket]onDisconnect: onMirrorRequestReconnect begin");
      (**(code **)(**(int **)(this + 0x38) + 0x30))();
      ecLog(1,2,"INFO","[CtrlSocket]onDisconnect: onMirrorRequestReconnect end");
    }
  }
  return;
}
