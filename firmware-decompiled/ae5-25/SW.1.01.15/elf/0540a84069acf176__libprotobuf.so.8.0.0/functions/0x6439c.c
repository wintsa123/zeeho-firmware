// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_construct、FUN_00063b50、google::protobuf::strings::SubstituteAndAppend、operator_delete，使用字符串 "$0option $1; "，并访问全局量 LAB_000644f4，根据条件分支处理。
// 名称：FUN_0006439c
// 地址：0x6439c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006439c(int param_1,undefined4 param_2,string *param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint local_208;
  void *local_1dc;
  void *local_1d8;
  undefined4 local_1d4;
  undefined1 *local_1d0;
  undefined4 local_1cc;
  undefined1 auStack_1c8 [16];
  undefined1 *local_1b8;
  undefined4 local_1b4;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_50;
  undefined4 local_4c;

  local_1d0 = auStack_1c8;
  std::__cxx11::string::_M_construct((uint)&local_1d0,(char)(param_1 << 1));
  local_1dc = (void *)0x0;
  local_1d8 = (void *)0x0;
  local_1d4 = 0;
  iVar2 = FUN_00063b50(param_1,param_2,&local_1dc);
  if (iVar2 != 0) {
    if (local_1d8 == local_1dc) {
      uVar4 = 0;
      goto LAB_000644f4;
    }
    local_208 = 0;
    do {
      local_1b8 = local_1d0;
      local_190 = *(undefined4 *)((int)local_1dc + local_208 * 0x18);
      local_1b4 = local_1cc;
      local_18c = *(undefined4 *)((int)local_1dc + local_208 * 0x18 + 4);
      local_118 = 0;
      local_f0 = 0;
      local_c8 = 0;
      local_a0 = 0;
      local_78 = 0;
      local_50 = 0;
      local_168 = 0;
      local_140 = 0;
      local_164 = 0xffffffff;
      local_13c = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = 0xffffffff;
      local_c4 = 0xffffffff;
      local_9c = 0xffffffff;
      local_74 = 0xffffffff;
      local_4c = 0xffffffff;
      google::protobuf::strings::SubstituteAndAppend
                (param_3,"$0option $1;\n",(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                 (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118
                 ,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                 (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
      local_208 = local_208 + 1;
    } while (local_208 < (uint)(((int)local_1d8 - (int)local_1dc >> 3) * -0x55555555));
  }
  pvVar1 = local_1d8;
  if (local_1dc == local_1d8) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    pvVar3 = (void *)((int)local_1dc + 8);
    pvVar5 = local_1dc;
    do {
      if (pvVar3 != *(void **)((int)pvVar3 + -8)) {
        operator_delete(*(void **)((int)pvVar3 + -8));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x18);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
    } while (pvVar5 != pvVar1);
  }
LAB_000644f4:
  if (local_1dc != (void *)0x0) {
    operator_delete(local_1dc);
  }
  if (local_1d0 != auStack_1c8) {
    operator_delete(local_1d0);
  }
  return uVar4;
}
