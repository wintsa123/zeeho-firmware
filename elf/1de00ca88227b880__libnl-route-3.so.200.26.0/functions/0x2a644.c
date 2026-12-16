// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla_nest_start、nlmsg_append、__errno_location、fprintf、nla_nest_end，使用字符串 "DBG<3>%20s:%-4u %s: msg %p: added ematch [%d]…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a644
// 地址：0x2a644
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a644(void *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_40;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;
  undefined2 local_2a;

  piVar4 = (int *)*param_2;
  if (param_2 != piVar4) {
    do {
      local_30 = *(ushort *)(piVar4 + -5);
      local_2e = *(ushort *)((int)piVar4 + -0x12);
      local_2c = *(ushort *)(piVar4 + -4);
      local_2a = 0;
      iVar1 = nla_nest_start(param_1,*(ushort *)((int)piVar4 + -0xe) + 1);
      if ((iVar1 == 0) || (iVar2 = nlmsg_append(param_1,&local_30,8,0), iVar2 < 0)) {
        return 0xfffffffb;
      }
      if (*(code **)(piVar4[2] + 0x18) == (code *)0x0) {
        if ((*(ushort *)(piVar4 + -4) & 8) == 0) {
          if (piVar4[-3] == 0) {
            local_40 = 0;
          }
          else {
            local_40 = nlmsg_append(param_1,piVar4[3],piVar4[-3],*(ushort *)(piVar4 + -4) & 8);
          }
        }
        else {
          local_40 = nlmsg_append(param_1,piVar4[3],4);
        }
      }
      else {
        local_40 = (**(code **)(piVar4[2] + 0x18))(piVar4 + -5,param_1);
      }
      if (2 < nl_debug) {
        piVar3 = __errno_location();
        iVar2 = *piVar3;
        fprintf(stderr,"DBG<3>%20s:%-4u %s: msg %p: added ematch [%d] id=%d kind=%d flags=%d\n",
                "lib/route/cls/ematch.c",0x276,"fill_ematch_sequence",param_1,
                (uint)*(ushort *)((int)piVar4 + -0xe),(uint)local_30,(uint)local_2e,(uint)local_2c);
        *piVar3 = iVar2;
      }
      if (local_40 < 0) {
        return 0xfffffffb;
      }
      nla_nest_end(param_1,iVar1);
      piVar4 = (int *)*piVar4;
    } while (param_2 != piVar4);
    piVar4 = (int *)*param_2;
    while (param_2 != piVar4) {
      while (piVar3 = piVar4 + -5, *(short *)((int)piVar4 + -0x12) == 0) {
        iVar1 = FUN_0002a644(param_1,piVar3 + 3);
        if (iVar1 < 0) {
          return 0xfffffffb;
        }
        piVar4 = (int *)piVar3[5];
        if (param_2 == piVar4) {
          return 0;
        }
      }
      piVar4 = (int *)piVar3[5];
    }
  }
  return 0;
}
