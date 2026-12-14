// 功能：实现 StringReplace：处理相关业务逻辑；调用 google::protobuf::StringReplace、std::__cxx11::string::find、std::__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 LAB_0005cee6，根据条件分支处理。
// 名称：StringReplace
// 地址：0x5ce54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringReplace(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, bool, std::__cxx11::string*) */

string * google::protobuf::StringReplace
                   (string *param_1,string *param_2,string *param_3,bool param_4,string *param_5)

{
  string *psVar1;
  int iVar2;
  uint extraout_r3;
  uint uVar3;
  undefined8 uVar4;

  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = *(uint *)param_1;
  }
  else {
    do {
      iVar2 = std::__cxx11::string::find((char *)param_1,*(uint *)param_2,uVar3);
      if (iVar2 == -1) break;
      if (*(uint *)(param_1 + 4) < uVar3) {
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::append",
                   uVar3,*(uint *)(param_1 + 4));
        goto LAB_0005cee6;
      }
      std::__cxx11::string::_M_append((char *)param_5,*(int *)param_1 + uVar3);
      std::__cxx11::string::_M_append((char *)param_5,*(uint *)param_3);
      uVar3 = iVar2 + *(int *)(param_2 + 4);
    } while (param_4);
    if (*(uint *)(param_1 + 4) < uVar3) {
LAB_0005cee6:
      uVar4 = std::__throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                         "basic_string::append",uVar3);
      psVar1 = (string *)uVar4;
      *(string **)psVar1 = psVar1 + 8;
      *(undefined4 *)(psVar1 + 4) = 0;
      psVar1[8] = (string)0x0;
      StringReplace((string *)((ulonglong)uVar4 >> 0x20),(string *)(extraout_r3 >> 0x1f),
                    (string *)0x3a,param_4,psVar1);
      return psVar1;
    }
    uVar3 = *(int *)param_1 + uVar3;
  }
  psVar1 = (string *)std::__cxx11::string::_M_append((char *)param_5,uVar3);
  return psVar1;
}
