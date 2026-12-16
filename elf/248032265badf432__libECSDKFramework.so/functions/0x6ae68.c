// 功能：ICustomDataResponseImpl：处理 Error 事件。
// 名称：onError
// 地址：0x6ae68
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ICustomDataResponseImpl::onError(unsigned int, int, char const*) */

void __thiscall
ECSDKFrameWork::ICustomDataResponseImpl::onError
          (ICustomDataResponseImpl *this,uint param_1,int param_2,char *param_3)

{
  int *piVar1;
  size_t __n;
  size_t *psVar2;
  code *pcVar3;
  size_t local_44;
  size_t *local_40;
  size_t local_3c;
  size_t local_38 [5];

  piVar1 = (int *)getResponse(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  pcVar3 = *(code **)(*piVar1 + 4);
  local_40 = local_38;
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_3);
  local_44 = __n;
  if (__n < 0x10) {
    psVar2 = local_38;
    if (__n == 1) {
      local_38[0] = CONCAT31(local_38[0]._1_3_,*param_3);
      goto LAB_0006aeac;
    }
    if (__n == 0) goto LAB_0006aeac;
  }
  else {
    local_40 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
    local_38[0] = local_44;
    psVar2 = local_40;
  }
  memcpy(psVar2,param_3,__n);
  psVar2 = local_40;
LAB_0006aeac:
  *(undefined1 *)((int)psVar2 + local_44) = 0;
  local_3c = local_44;
  if (pcVar3 != ECCustomProtocol::ICustomDataResponse::onError) {
    (*pcVar3)(piVar1,param_1,param_2,&local_40);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return;
}
