// 功能：实现 EscapeText[abi:cxx11]：处理相关业务逻辑；调用 ECSDK_MARKUP::CMarkup::EscapeText_abi_cxx11_、strlen、std::__cxx11::string::reserve、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，并访问全局量 LAB_0018a1ae，根据条件分支处理。
// 名称：EscapeText[abi:cxx11]
// 地址：0x18a160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::EscapeText[abi:cxx11](ECSDK_MARKUP::MCD_CSTR, int) */

CMarkup * __thiscall
ECSDK_MARKUP::CMarkup::EscapeText_abi_cxx11_(CMarkup *this,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  size_t sVar3;
  uint uVar4;
  byte *pbVar5;
  char *__s;

  *(CMarkup **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (CMarkup)0x0;
  sVar3 = strlen((char *)param_2);
  std::__cxx11::string::reserve((string *)this,sVar3 + sVar3 / 10 + 7);
  uVar4 = (uint)*param_2;
  if (uVar4 == 0) {
    return this;
  }
LAB_0018a1ae:
  if ((param_3 & 0x100) == 0) goto LAB_0018a228;
LAB_0018a1b2:
  if (0x1c < uVar4 - 0x22) goto LAB_0018a208;
  bVar1 = (&DAT_002ca64e)[uVar4];
  pbVar5 = param_2;
LAB_0018a1c4:
  param_2 = pbVar5;
  if (bVar1 == 0) goto LAB_0018a208;
  if (((uint)(uVar4 == 0x26) & param_3 >> 3) != 0) {
    uVar4 = (uint)pbVar5[1];
    param_2 = pbVar5 + 1;
    if (uVar4 - 0x23 < 0x58) {
      cVar2 = (&DAT_002ca689)[uVar4];
      goto joined_r0x0018a254;
    }
    do {
      if (-1 < (int)(uVar4 << 0x18)) break;
      do {
        param_2 = param_2 + 1;
        uVar4 = (uint)*param_2;
        if (uVar4 == 0x3b) {
          if ((byte *)(0x7fffffff - *(int *)(this + 4)) < param_2 + (1 - (int)pbVar5)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("basic_string::append");
          }
          std::__cxx11::string::_M_append
                    ((string *)this,(char *)pbVar5,(uint)(param_2 + (1 - (int)pbVar5)));
          goto LAB_0018a21c;
        }
        if (0x4d < uVar4 - 0x2d) break;
        cVar2 = (&DAT_002ca6db)[uVar4];
joined_r0x0018a254:
      } while (cVar2 != '\0');
    } while( true );
  }
  __s = *(char **)(&DAT_0031812c + (uint)bVar1 * 4);
  sVar3 = strlen(__s);
  if (0x7fffffffU - *(int *)(this + 4) < sVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,__s,sVar3);
  param_2 = pbVar5 + 1;
  uVar4 = (uint)*param_2;
  if (uVar4 == 0) {
    return this;
  }
  goto LAB_0018a1ae;
LAB_0018a21c:
  param_2 = param_2 + 1;
  uVar4 = (uint)*param_2;
  if (uVar4 == 0) {
    return this;
  }
  if ((param_3 & 0x100) != 0) goto LAB_0018a1b2;
LAB_0018a228:
  if (uVar4 - 0x26 < 0x19) goto code_r0x0018a230;
LAB_0018a208:
  if (*(int *)(this + 4) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)this,(char *)param_2,1);
  goto LAB_0018a21c;
code_r0x0018a230:
  bVar1 = (&DAT_002ca66a)[uVar4];
  pbVar5 = param_2;
  goto LAB_0018a1c4;
}
