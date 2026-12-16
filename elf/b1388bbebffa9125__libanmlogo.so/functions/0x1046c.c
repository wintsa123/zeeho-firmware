// 功能：实现 anm_logo_stop_pe：清理、释放相关资源或注销对象；调用 __android_log_print、IPC_FunctionCall，使用字符串 "PFC_ANMLOGO"，返回处理结果。
// 名称：anm_logo_stop_pe
// 地址：0x1046c
// 组件：libanmlogo.so
// 反编译器：Ghidra 12.2

int anm_logo_stop_pe(void)

{
  int iVar1;
  undefined4 local_24 [5];

  local_24[0] = 0x304d;
  __android_log_print(3,"PFC_ANMLOGO","%s: stDS.eAPIType = 0x%x\n","anm_logo_stop_pe",0x304d);
  iVar1 = IPC_FunctionCall(1,local_24,0x14);
  __android_log_print(3,"PFC_ANMLOGO","%s: anm_logo_stop_pe = %d\n","anm_logo_stop_pe",iVar1 >> 0x1f
                     );
  return iVar1 >> 0x1f;
}
