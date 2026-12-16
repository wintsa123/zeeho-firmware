// 功能：实现 _M_replace：处理相关业务逻辑；调用 std::__cxx11::string::_M_replace、__throw_length_error、_M_mutate、memmove、memcpy，使用字符串 "basic_string::_M_replace"，并访问全局量 LAB_41d09cae，根据条件分支处理。
// 名称：_M_replace
// 地址：0x41d09c2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_M_replace(unsigned int, unsigned int, char const*, unsigned int) */

string * __thiscall
std::__cxx11::string::_M_replace(string *this,uint param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  string *__dest;
  string *psVar4;
  size_t sVar5;
  uint uVar6;
  string *psVar7;
  bool bVar8;

  iVar1 = *(int *)(this + 4);
  if ((param_2 + 0x3fffffff) - iVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace");
  }
  psVar7 = *(string **)this;
  uVar2 = param_4 - param_2;
  uVar6 = iVar1 + uVar2;
  if (psVar7 == this + 8) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = *(uint *)(this + 8);
  }
  if (uVar3 < uVar6) {
    _M_mutate(this,param_1,param_2,param_3,param_4);
    goto LAB_41d09cae;
  }
  __dest = psVar7 + param_1;
  sVar5 = iVar1 - (param_2 + param_1);
  if ((param_3 < psVar7) || (psVar7 + iVar1 < param_3)) {
    if (sVar5 != 0 && param_2 != param_4) {
      if (sVar5 == 1) {
        uVar2 = (uint)(byte)__dest[param_2];
      }
      if (sVar5 == 1) {
        __dest[param_4] = SUB41(uVar2,0);
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar5);
      }
    }
    if (param_4 == 0) goto LAB_41d09cae;
    if (param_4 != 1) {
      memcpy(__dest,param_3,param_4);
      goto LAB_41d09cae;
    }
  }
  else {
    if (param_4 == 0 || param_2 < param_4) {
LAB_41d09d4e:
      if (sVar5 != 0 && param_2 != param_4) goto LAB_41d09cfc;
    }
    else {
      if (param_4 == 1) {
        psVar7[param_1] = (string)*param_3;
        goto LAB_41d09d4e;
      }
      __dest = memmove(__dest,param_3,param_4);
      if (sVar5 == 0 || param_2 == param_4) goto LAB_41d09cae;
LAB_41d09cfc:
      if (sVar5 == 1) {
        __dest[param_4] = __dest[param_2];
      }
      else {
        memmove(__dest + param_4,__dest + param_2,sVar5);
      }
    }
    if (param_4 <= param_2) goto LAB_41d09cae;
    psVar4 = __dest + param_2;
    if (psVar4 < (string *)(param_3 + param_4)) {
      if (param_3 < psVar4) {
        sVar5 = (int)psVar4 - (int)param_3;
        if (sVar5 == 1) {
          psVar7[param_1] = (string)*param_3;
        }
        else if (sVar5 != 0) {
          __dest = memmove(__dest,param_3,sVar5);
        }
        __n = param_4 - sVar5;
        bVar8 = __n == 1;
        if (bVar8) {
          __n = (size_t)(byte)__dest[param_4];
        }
        if (bVar8) {
          __dest[sVar5] = SUB41(__n,0);
        }
        else if (__n != 0) {
          memcpy(__dest + sVar5,__dest + param_4,__n);
        }
      }
      else if (param_4 == 1) {
        psVar7[param_1] = *(string *)(param_3 + uVar2);
      }
      else {
        memcpy(__dest,param_3 + uVar2,param_4);
      }
      goto LAB_41d09cae;
    }
    if (param_4 != 1) {
      memmove(__dest,param_3,param_4);
      goto LAB_41d09cae;
    }
  }
  psVar7[param_1] = (string)*param_3;
LAB_41d09cae:
  *(uint *)(this + 4) = uVar6;
  *(undefined1 *)(*(int *)this + uVar6) = 0;
  return this;
}
