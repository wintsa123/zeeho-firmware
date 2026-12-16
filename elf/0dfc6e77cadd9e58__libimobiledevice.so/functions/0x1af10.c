// 功能：内部函数：作为内部辅助例程执行数据处理；调用 debug_info_real、debug_buffer、service_send，使用字符串 "afc_dispatch_packet"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001af10
// 地址：0x1af10
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001af10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,int param_7,int param_8,int *param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_2c [2];

  local_2c[0] = 0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (iVar4 = param_1[1], iVar4 == 0)) {
    uVar5 = 7;
  }
  else {
    if (param_5 == 0) {
      param_6 = 0;
    }
    uVar1 = *(uint *)(iVar4 + 0x18);
    iVar2 = *(int *)(iVar4 + 0x1c);
    *param_9 = 0;
    if (param_7 == 0) {
      param_8 = 0;
    }
    *(undefined4 *)(iVar4 + 0x20) = param_3;
    *(undefined4 *)(iVar4 + 0x24) = param_4;
    iVar3 = param_6 + 0x28;
    *(int *)(iVar4 + 0x10) = iVar3;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(uint *)(iVar4 + 0x18) = uVar1 + 1;
    *(uint *)(iVar4 + 0x1c) = iVar2 + (uint)(0xfffffffe < uVar1);
    *(int *)(iVar4 + 8) = param_8 + iVar3;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    uVar5 = 0;
    debug_info_real("afc_dispatch_packet","src/afc.c",0xac,"packet length = %i",iVar3,0);
    debug_buffer(param_1[1],0x28);
    local_2c[0] = 0;
    service_send(*param_1,param_1[1],0x28,local_2c);
    *param_9 = *param_9 + local_2c[0];
    if (0x27 < local_2c[0]) {
      local_2c[0] = 0;
      if (param_6 != 0) {
        debug_info_real("afc_dispatch_packet","src/afc.c",0xbd,"packet data follows",iVar3,uVar5);
        debug_buffer(param_5,param_6);
        service_send(*param_1,param_5,param_6,local_2c);
      }
      *param_9 = *param_9 + local_2c[0];
      if (param_6 <= local_2c[0]) {
        local_2c[0] = 0;
        if (param_8 != 0) {
          debug_info_real("afc_dispatch_packet","src/afc.c",200,"packet payload follows",iVar3,uVar5
                         );
          debug_buffer(param_7,param_8);
          service_send(*param_1,param_7,param_8,local_2c);
        }
        *param_9 = *param_9 + local_2c[0];
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
