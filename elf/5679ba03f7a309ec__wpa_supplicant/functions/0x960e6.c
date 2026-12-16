// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、seconds，使用字符串 "EAP: retransmit timeout %d seconds (from dyna…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000960e6
// 地址：0x960e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000960e6(int param_1,int param_2,int param_3)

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
      FUN_000204c8(2,"EAP: retransmit timeout %d seconds (from dynamic back off; retransCount=%d)",
                   param_3,param_2);
    }
    else {
      FUN_000204c8(2,"EAP: retransmit timeout %d seconds (from EAP method hint)",param_3,param_2);
    }
  }
  else {
    FUN_000204c8(2,"EAP: retransmit timeout 1 second for EAP-Initiate-Re-auth-Start",param_3,param_2
                );
    param_3 = 1;
  }
  return param_3;
}
