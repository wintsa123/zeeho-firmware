// 功能：实现 AddMessage：输出日志或调试信息；调用 webrtc::TraceImpl::AddMessage、snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。
// 名称：AddMessage
// 地址：0x4227a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::AddMessage(char*, char const*, unsigned short) const */

int __thiscall
webrtc::TraceImpl::AddMessage(TraceImpl *this,char *param_1,char *param_2,ushort param_3)

{
  size_t sVar1;
  int iVar2;
  size_t param1;

  if (param_3 < 0x100) {
    param1 = 0xfe - param_3;
    sVar1 = snprintf(param_1,param1,"%s",param_2);
    if (((int)sVar1 < 0) || ((int)param1 < (int)sVar1)) {
      param_1[param1] = '\0';
      sVar1 = param1;
    }
    iVar2 = sVar1 + 1;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
