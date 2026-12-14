// 功能：实现 debugserver_client_receive_with_timeout：查询、读取或获取所需数据；调用 service_receive_with_timeout，操作全局量 DAT_00026330，根据条件分支处理，读写参数对象字段。
// 名称：debugserver_client_receive_with_timeout
// 地址：0x2060c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4
debugserver_client_receive_with_timeout
          (undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  if (param_1 == (undefined4 *)0x0 || (param_2 == 0 || param_3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = service_receive_with_timeout(*param_1,param_2,param_3,local_14,param_5);
    if (iVar1 + 7U < 8) {
      uVar2 = *(undefined4 *)(&DAT_00026330 + (iVar1 + 7U) * 4);
    }
    else {
      uVar2 = 0xffffff00;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_14[0];
    }
  }
  return uVar2;
}
