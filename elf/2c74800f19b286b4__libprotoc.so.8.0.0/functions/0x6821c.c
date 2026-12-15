// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__cxx11::string::_M_construct<char*>、google::protobuf::compiler::java::EscapeJavadoc、memcpy、operator_delete、google::protobuf::SplitStringAllowEmpty，使用字符串 " "，并访问全局量 DAT_0008972c，根据条件分支处理。
// 名称：FUN_0006821c
// 地址：0x6821c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0006821c(char *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 local_48 [4];
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30 [5];

  iVar3 = *(int *)(param_2 + 0x14);
  piVar4 = (int *)(param_2 + 0x10);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 0x2c);
    piVar4 = (int *)(param_2 + 0x28);
  }
  local_50 = local_48;
  std::__cxx11::string::_M_construct<char*>(&local_50,*piVar4,iVar3 + *piVar4,0);
  if (local_4c != (undefined4 *)0x0) {
    google::protobuf::compiler::java::EscapeJavadoc((java *)&local_38,(string *)&local_50);
    uVar1 = local_48[0];
    puVar2 = local_50;
    if (local_38 == local_30) {
      local_4c = local_34;
      if (local_34 != (undefined4 *)0x0) {
        if (local_34 == (undefined4 *)0x1) {
          *(undefined1 *)local_50 = (undefined1)local_30[0];
          local_4c = local_34;
        }
        else {
          memcpy(local_50,local_30,(size_t)local_34);
          local_4c = local_34;
        }
      }
      *(undefined1 *)((int)local_50 + (int)local_4c) = 0;
    }
    else {
      bVar8 = local_50 == local_48;
      local_50 = local_38;
      local_4c = local_34;
      if ((bVar8) || (local_48[0] = local_30[0], puVar2 == (undefined4 *)0x0)) {
        local_48[0] = local_30[0];
        local_38 = local_30;
      }
      else {
        local_38 = puVar2;
        local_30[0] = uVar1;
      }
    }
    local_34 = (undefined4 *)0x0;
    *(undefined1 *)local_38 = 0;
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    local_38 = (undefined4 *)0x0;
    local_34 = (undefined4 *)0x0;
    local_30[0] = 0;
    google::protobuf::SplitStringAllowEmpty((string *)&local_50,"\n",(vector *)&local_38);
    puVar2 = local_38;
    if (local_34 != local_38) {
      do {
        if (local_34[-5] != 0) break;
        puVar7 = local_34 + -6;
        puVar6 = local_34 + -4;
        local_34 = local_34 + -6;
        if ((undefined4 *)*puVar7 != puVar6) {
          operator_delete((undefined4 *)*puVar7);
          puVar2 = local_38;
        }
      } while (local_34 != puVar2);
    }
    google::protobuf::io::Printer::Print(param_1);
    if (local_34 != local_38) {
      uVar5 = 0;
      do {
        if ((local_38[uVar5 * 6 + 1] == 0) || (*(char *)local_38[uVar5 * 6] != '/')) {
          google::protobuf::io::Printer::Print(param_1," *$line$\n",(string *)&DAT_0008972c);
        }
        else {
          google::protobuf::io::Printer::Print(param_1," * $line$\n",(string *)&DAT_0008972c);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(((int)local_34 - (int)local_38 >> 3) * -0x55555555));
    }
    google::protobuf::io::Printer::Print(param_1);
    puVar2 = local_34;
    if (local_38 != local_34) {
      puVar6 = local_38 + 2;
      puVar7 = local_38;
      do {
        if ((undefined4 *)puVar6[-2] != puVar6) {
          operator_delete((undefined4 *)puVar6[-2]);
        }
        puVar7 = puVar7 + 6;
        puVar6 = puVar6 + 6;
      } while (puVar2 != puVar7);
      puVar2 = local_38;
    }
    if (puVar2 != (undefined4 *)0x0) {
      operator_delete(puVar2);
    }
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return;
}
