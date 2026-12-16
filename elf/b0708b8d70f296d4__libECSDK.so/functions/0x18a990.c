// 功能：实现 PerformConversion：构造异常对象并抛出异常；调用 ECSDK_MARKUP::TextEncoding::PerformConversion、strlen、std::__cxx11::string::_M_replace、x_GetEncodingCodePage、IConv，使用字符串 "UTF-16BE"，并访问全局量 LAB_0018ab7e，根据条件分支处理。
// 名称：PerformConversion
// 地址：0x18a990
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TextEncoding::PerformConversion(void*, ECSDK_MARKUP::MCD_CSTR) */

void __thiscall
ECSDK_MARKUP::TextEncoding::PerformConversion(TextEncoding *this,ushort *param_1,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int local_40;
  ushort *local_3c;
  ushort *local_38 [2];
  ushort auStack_30 [10];

  local_40 = 0;
  if (param_3 != (char *)0x0) {
    sVar1 = strlen(param_3);
    std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),param_3,sVar1);
  }
  iVar2 = x_GetEncodingCodePage(*(undefined4 *)this);
  if (iVar2 == -1) {
    iVar2 = x_GetEncodingCodePage(*(undefined4 *)(this + 0x18));
    if (iVar2 == -1) {
      *(undefined4 *)(this + 0x3c) = 0;
LAB_0018ab7e:
      uVar4 = IConv(this,(int)param_1,1);
      *(undefined4 *)(this + 0x38) = uVar4;
      return;
    }
    *(undefined4 *)(this + 0x3c) = 0;
    if (iVar2 != 0xfded) {
      if (iVar2 != 0x4b0) goto LAB_0018ab7e;
      local_38[0] = *(ushort **)(this + 0x30);
LAB_0018ab0a:
      local_40 = IConv(this,(int)param_1,1);
      goto LAB_0018ab16;
    }
LAB_0018ab6c:
    local_40 = IConv(this,(int)param_1,1);
  }
  else {
    iVar3 = x_GetEncodingCodePage(*(undefined4 *)(this + 0x18));
    if (iVar3 == -1) {
      *(undefined4 *)(this + 0x3c) = 0;
      if (iVar2 != 0x4b0) {
        if (iVar2 != 0xfded) goto LAB_0018ab7e;
        uVar9 = *(uint *)(this + 0x34);
LAB_0018aa44:
        if (0x3ffffffc < uVar9) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        puVar6 = operator_new__(uVar9 << 1);
        local_38[0] = auStack_30;
        FUN_00188f14((string *)local_38,*(int *)this,*(int *)(this + 4) + *(int *)this);
        std::__cxx11::string::assign((string *)this,"UTF-16BE");
        std::__cxx11::string::assign((string *)this,"UTF-16LE");
        *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
        iVar2 = IConv(this,(int)puVar6,2);
        std::__cxx11::string::_M_assign((string *)this,(string *)local_38);
        puVar5 = puVar6 + iVar2;
        local_3c = puVar6;
        if (puVar6 != puVar5) {
          do {
            iVar2 = CMarkup::DecodeCharUTF16(&local_3c,puVar5);
            if (iVar2 == -1) {
              iVar2 = 0x3f;
            }
            if (param_1 != (ushort *)0x0) {
              *(int *)param_1 = iVar2;
              param_1 = param_1 + 2;
            }
            local_40 = local_40 + 1;
          } while (local_3c != puVar5);
        }
        operator_delete__(puVar6);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
LAB_0018aae2:
        *(int *)(this + 0x38) = local_40;
        return;
      }
    }
    else {
      *(undefined4 *)(this + 0x3c) = 0;
      if (iVar3 == 0xfded) {
        piVar7 = *(int **)(this + 0x30);
        piVar10 = piVar7 + *(int *)(this + 0x34);
        if (iVar2 == 0xfde9) {
          if (piVar7 != piVar10) {
            do {
              piVar8 = piVar7 + 1;
              CMarkup::EncodeCharUTF8(*piVar7,(char *)param_1,&local_40);
              piVar7 = piVar8;
            } while (piVar10 != piVar8);
          }
          goto LAB_0018aae2;
        }
        if (iVar2 == 0x4b0) {
          if (piVar7 != piVar10) {
            do {
              piVar8 = piVar7 + 1;
              CMarkup::EncodeCharUTF16(*piVar7,param_1,&local_40);
              piVar7 = piVar8;
            } while (piVar10 != piVar8);
          }
          goto LAB_0018aae2;
        }
        goto LAB_0018ab6c;
      }
      if (iVar3 == 0x4b0) {
        local_38[0] = *(ushort **)(this + 0x30);
        puVar6 = local_38[0] + *(int *)(this + 0x34);
        if (iVar2 == 0xfded) {
          if (local_38[0] != puVar6) {
            do {
              iVar2 = CMarkup::DecodeCharUTF16(local_38,puVar6);
              if (iVar2 == -1) {
                iVar2 = 0x3f;
              }
              if (param_1 != (ushort *)0x0) {
                *(int *)(param_1 + local_40 * 2) = iVar2;
              }
              local_40 = local_40 + 1;
            } while (local_38[0] != puVar6);
            goto LAB_0018ab16;
          }
          goto LAB_0018aae2;
        }
        if (iVar2 == 0xfde9) {
          if (local_38[0] != puVar6) {
            do {
              iVar2 = CMarkup::DecodeCharUTF16(local_38,puVar6);
              if (iVar2 == -1) {
                iVar2 = 0x3f;
              }
              CMarkup::EncodeCharUTF8(iVar2,(char *)param_1,&local_40);
            } while (local_38[0] != puVar6);
          }
          goto LAB_0018aae2;
        }
        goto LAB_0018ab0a;
      }
      if (iVar2 != 0x4b0) {
        if (iVar2 != 0xfded) goto LAB_0018ab7e;
        uVar9 = *(uint *)(this + 0x34);
        if (iVar3 == 0xfde9) {
          local_38[0] = *(ushort **)(this + 0x30);
          puVar6 = (ushort *)(uVar9 + (int)local_38[0]);
          if (local_38[0] == puVar6) goto LAB_0018aae2;
          do {
            iVar2 = CMarkup::DecodeCharUTF8((char **)local_38,(char *)puVar6);
            if (iVar2 == -1) {
              iVar2 = 0x3f;
            }
            if (param_1 != (ushort *)0x0) {
              *(int *)(param_1 + local_40 * 2) = iVar2;
            }
            local_40 = local_40 + 1;
          } while (local_38[0] != puVar6);
          goto LAB_0018ab16;
        }
        goto LAB_0018aa44;
      }
      if (iVar3 == 0xfde9) {
        local_38[0] = *(ushort **)(this + 0x30);
        puVar6 = (ushort *)(*(int *)(this + 0x34) + (int)local_38[0]);
        if (local_38[0] == puVar6) goto LAB_0018aae2;
        do {
          iVar2 = CMarkup::DecodeCharUTF8((char **)local_38,(char *)puVar6);
          if (iVar2 == -1) {
            iVar2 = 0x3f;
          }
          if (param_1 != (ushort *)0x0) {
            param_1[local_40] = (ushort)iVar2;
          }
          local_40 = local_40 + 1;
        } while (local_38[0] != puVar6);
        goto LAB_0018ab16;
      }
    }
    local_40 = IConv(this,(int)param_1,2);
  }
LAB_0018ab16:
  *(int *)(this + 0x38) = local_40;
  return;
}
