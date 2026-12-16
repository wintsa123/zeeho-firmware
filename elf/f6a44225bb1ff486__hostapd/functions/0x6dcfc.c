// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、seconds，使用字符串 "EAP: retransmit timeout %d seconds (from dyna…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006dcfc
// 地址：0x6dcfc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0006dcfc(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    if (param_3 == 0) {
      if (param_2 < 1) {
        param_3 = 3;
      }
      else if (param_2 == 1) {
        param_3 = 6;
      }
      else if (param_2 == 2) {
        param_3 = 0xc;
      }
      else {
        param_3 = 0x14;
      }
      FUN_000337a0(2,"EAP: retransmit timeout %d seconds (from dynamic back off; retransCount=%d)",
                   param_3,param_2);
    }
    else {
      FUN_000337a0(2,"EAP: retransmit timeout %d seconds (from EAP method hint)",param_3,param_2);
    }
  }
  else {
    FUN_000337a0(2,"EAP: retransmit timeout 1 second for EAP-Initiate-Re-auth-Start",param_3,param_2
                );
    param_3 = 1;
  }
  return param_3;
}
