// 功能：实现 _M_replace：处理相关业务逻辑；调用 std::__cxx11::string::_M_replace、__throw_length_error、_M_mutate、memmove、memcpy，使用字符串 "basic_string::_M_replace"，并访问全局量 LAB_0023b95e，根据条件分支处理。
// 名称：_M_replace
// 地址：0x23b8e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_replace(unsigned int, unsigned int, char const*, unsigned int) */

string * __thiscall
std::__cxx11::string::_M_replace(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  size_t __n;
  string *psVar4;
  uint uVar5;
  string *psVar6;
  int iVar7;
  string *__dest;
  bool bVar8;
  bool bVar9;

  iVar1 = *(int *)(this + 4);
  if ((param_2 + 0x7fffffff) - iVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace");
  }
  iVar7 = param_4 - param_2;
  psVar6 = *(string **)this;
  uVar5 = iVar1 + iVar7;
  if (psVar6 == this + 8) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = *(uint *)(this + 8);
  }
  if (uVar3 < uVar5) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_0023b95e;
  }
  __dest = psVar6 + param_1;
  bVar8 = param_2 != param_4;
  bVar9 = iVar1 - param_1 != param_2;
  sVar2 = (iVar1 - param_1) - param_2;
  if ((param_3 < psVar6) || (psVar6 + iVar1 < param_3)) {
    if (bVar8 && bVar9) {
      if (sVar2 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar2);
      }
    }
    if (param_4 == 0) goto LAB_0023b95e;
    if (param_4 != 1) {
      memcpy(__dest,param_3,param_4);
      goto LAB_0023b95e;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_0023ba04:
      if (bVar8 && bVar9) goto LAB_0023b99e;
    }
    else {
      if (param_4 == 1) {
        psVar6[param_1] = (string)*param_3;
        goto LAB_0023ba04;
      }
      memmove(__dest,param_3,param_4);
      if (!bVar8 || !bVar9) goto LAB_0023b95e;
LAB_0023b99e:
      if (sVar2 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar2);
      }
    }
    if (param_4 <= param_2) goto LAB_0023b95e;
    psVar4 = __dest + param_2;
    if (psVar4 < (string *)(param_3 + param_4)) {
      if (param_3 < psVar4) {
        sVar2 = (int)psVar4 - (int)param_3;
        if (sVar2 == 1) {
          psVar6[param_1] = (string)*param_3;
        }
        else if (sVar2 != 0) {
          memmove(__dest,param_3,sVar2);
        }
        __n = param_4 - sVar2;
        if (__n == 1) {
          __dest[sVar2] = __dest[param_4];
        }
        else if (__n != 0) {
          memcpy(__dest + sVar2,__dest + param_4,__n);
        }
      }
      else if (param_4 == 1) {
        psVar6[param_1] = *(string *)(param_3 + iVar7);
      }
      else {
        memcpy(__dest,param_3 + iVar7,param_4);
      }
      goto LAB_0023b95e;
    }
    if (param_4 != 1) {
      memmove(__dest,param_3,param_4);
      goto LAB_0023b95e;
    }
  }
  psVar6[param_1] = (string)*param_3;
LAB_0023b95e:
  *(uint *)(this + 4) = uVar5;
  *(undefined1 *)(*(int *)this + uVar5) = 0;
  return this;
}
