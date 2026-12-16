// 功能：实现 x_StrInsertReplace：设置、写入或发送数据；调用 ECSDK_MARKUP::x_StrInsertReplace、std::__cxx11::string::reserve、std::__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 DAT_0000000f，根据条件分支处理。
// 名称：x_StrInsertReplace
// 地址：0x188f78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_StrInsertReplace(std::__cxx11::string&, int, int, std::__cxx11::string const&) */

void ECSDK_MARKUP::x_StrInsertReplace(string *param_1,int param_2,int param_3,string *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  string *psVar5;
  bool bVar6;

  uVar3 = *(uint *)(param_4 + 4);
  psVar5 = *(string **)param_1;
  uVar1 = *(uint *)(param_1 + 4);
  bVar6 = psVar5 != param_1 + 8;
  if (bVar6) {
    psVar5 = *(string **)(param_1 + 8);
  }
  iVar2 = (uVar1 + uVar3) - param_3;
  if (!bVar6) {
    psVar5 = (string *)&DAT_0000000f;
  }
  if ((int)psVar5 < iVar2) {
    std::__cxx11::string::reserve(param_1,iVar2 + iVar2 / 2 + 0x80);
    uVar3 = *(uint *)(param_4 + 4);
    uVar1 = *(uint *)(param_1 + 4);
  }
  if (uVar1 < (uint)param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_2,uVar1);
  }
  uVar4 = uVar1 - param_2;
  if ((uint)param_3 <= uVar1 - param_2) {
    uVar4 = param_3;
  }
  std::__cxx11::string::_M_replace(param_1,param_2,uVar4,*(char **)param_4,uVar3);
  return;
}
