// 功能：基本认证隧道请求头回调：首次调用时置已添加标记并生成认证头，成功走成功回调，失败或重复调用以错误回调（重复为 0x817）通知
// 名称：s_basic_auth_tunnel_add_header
// 地址：0x44b544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_basic_auth_tunnel_add_header
               (int param_1,undefined4 param_2,code *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3[2] == 0) {
    puVar3[2] = 1;
    iVar1 = FUN_0044b31c(*puVar3,param_2,puVar3);
    if (iVar1 == 0) {
      (*param_4)(param_2,param_5);
    }
    else {
      uVar2 = aws_last_error();
      (*param_3)(param_2,uVar2,param_5);
    }
  }
  else {
    (*param_3)(param_2,0x817,param_5);
  }
  return;
}
