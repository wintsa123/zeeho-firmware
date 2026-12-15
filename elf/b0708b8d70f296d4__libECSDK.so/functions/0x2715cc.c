// 功能：实现 do_compare：检查条件或比较数据并返回判断结果；调用 std::wstring::_S_construct<wchar_t_const*>、_M_compare、FUN_00271578、wcslen，操作全局量 LAB_00271650，根据条件分支处理，包含循环遍历。
// 名称：do_compare
// 地址：0x2715cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002715e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*)
   const */

int __thiscall
std::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  size_t sVar3;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  wchar_t wVar7;
  wchar_t wVar8;
  undefined1 auStack_2c [8];

  pwVar1 = std::wstring::_S_construct<wchar_t_const*>(this,param_2,auStack_2c,0);
  pwVar2 = std::wstring::_S_construct<wchar_t_const*>(pwVar1,param_4,auStack_2c,0);
  wVar8 = pwVar2[-3];
  wVar7 = pwVar1[-3];
  pwVar5 = pwVar1;
  pwVar6 = pwVar2;
  do {
    iVar4 = _M_compare(this,pwVar5,pwVar6);
    if (iVar4 != 0) {
LAB_00271650:
      if (pwVar2 + -3 != (wchar_t *)std::wstring::_Rep::_S_empty_rep_storage) {
        FUN_00271578(pwVar2 + -3,auStack_2c);
      }
      if (pwVar1 == (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc)) {
        return iVar4;
      }
      FUN_00271578(pwVar1 + -3,auStack_2c);
      return iVar4;
    }
    sVar3 = wcslen(pwVar5);
    pwVar5 = pwVar5 + sVar3;
    sVar3 = wcslen(pwVar6);
    pwVar6 = pwVar6 + sVar3;
    if (pwVar1 + wVar7 == pwVar5 && pwVar2 + wVar8 == pwVar6) goto LAB_00271650;
    if (pwVar1 + wVar7 == pwVar5) {
      iVar4 = -1;
      goto LAB_00271650;
    }
    if (pwVar2 + wVar8 == pwVar6) {
      iVar4 = 1;
      goto LAB_00271650;
    }
    pwVar5 = pwVar5 + 1;
    pwVar6 = pwVar6 + 1;
  } while( true );
}
