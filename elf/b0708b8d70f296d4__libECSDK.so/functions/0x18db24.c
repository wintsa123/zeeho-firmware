// 功能：实现 FileReadText：构造异常对象并抛出异常；调用 ECSDK_MARKUP::FilePos::FileReadText、x_AddResult、__cxa_throw_bad_array_new_length、operator_new__、FileRead，使用字符串 "read"，并访问全局量 LAB_0018dc7e，根据条件分支处理。
// 名称：FileReadText
// 地址：0x18db24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileReadText(std::__cxx11::string&) */

uint __thiscall ECSDK_MARKUP::FilePos::FileReadText(FilePos *this,string *param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  char *pcVar4;
  size_t sVar5;
  FilePos *pFVar6;
  int iVar7;
  int iVar8;
  char *__s;
  uint uVar9;
  uint uVar10;
  uint unaff_r8;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  undefined1 *local_94;
  uint local_90;
  bool local_81;
  uint *local_80;
  uint local_7c;
  uint local_78 [4];
  undefined1 *local_68;
  size_t local_64;
  undefined1 local_60 [16];
  undefined1 *local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  pFVar6 = this + 0x20;
  *(undefined4 *)(this + 0x24) = 0;
  **(undefined1 **)(this + 0x20) = 0;
  iVar7 = *(int *)(this + 8);
  if (iVar7 == 0) {
    x_AddResult(pFVar6,"read",*(undefined4 *)(this + 0x38),0x18,0,0xffffffff);
    return 1;
  }
  iVar8 = *(int *)(this + 0x10) - *(int *)(this + 0x14);
  if (iVar8 <= iVar7) {
    unaff_r8 = 0;
  }
  if (iVar7 < iVar8) {
    unaff_r8 = 1;
  }
  else {
    *(int *)(this + 8) = iVar8;
  }
  if ((*(uint *)(this + 4) & 0x81) != 0) {
    uVar1 = *(int *)(this + 8) / 2 + 1;
    if (0x3ffffffc < uVar1) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar2 = operator_new__(uVar1 * 2);
    uVar1 = FileRead(this,pvVar2);
    if ((unaff_r8 & uVar1) != 0) {
      FileCheckRaggedEnd(this,pvVar2);
    }
    local_68 = local_60;
    local_50 = local_48;
    uVar11 = *(undefined4 *)(this + 0x1c);
    local_64 = 0;
    local_60[0] = 0;
    local_4c = 0;
    local_48[0] = 0;
    std::__cxx11::string::_M_replace((string *)&local_50,0,0,"UTF-16",6);
    local_30 = 0;
    local_2c = 0;
    local_38 = pvVar2;
    local_34 = uVar11;
    uVar3 = TextEncoding::PerformConversion((TextEncoding *)&local_68,0,"UTF-8");
    uVar10 = (int)uVar3 / 100 + uVar3;
    pcVar4 = operator_new__(uVar10 + 1);
    if (*(string **)param_1 == param_1 + 8) {
      iVar7 = 0xf;
    }
    else {
      iVar7 = *(int *)(param_1 + 8);
    }
    if (iVar7 < (int)uVar10) {
      std::__cxx11::string::reserve(param_1,uVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_68,pcVar4,0);
    operator_delete__(pvVar2);
    std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),pcVar4,uVar3);
    operator_delete__(pcVar4);
    x_AddResult(pFVar6,"converted_to","UTF-8",0x18,uVar3,0xffffffff);
    if (local_2c != 0) {
      x_AddResult(pFVar6,"conversion_loss",0,0,0xffffffff,0xffffffff);
    }
LAB_0018dc7e:
    local_94 = local_60;
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    if (local_68 != local_94) {
      operator_delete(local_68);
    }
    return uVar1;
  }
  bVar13 = *(int *)(this + 0x3c) == 0;
  if (bVar13) {
    std::__cxx11::string::assign((string *)(this + 0x38),"UTF-8");
  }
  iVar7 = TextEncoding::CanConvert("UTF-8",*(undefined4 *)(this + 0x38));
  if (iVar7 != 0) {
    pvVar2 = operator_new__(*(uint *)(this + 8));
    uVar1 = FileRead(this,pvVar2);
    if ((unaff_r8 & uVar1) != 0) {
      FileCheckRaggedEnd(this,pvVar2);
    }
    pcVar4 = *(char **)(this + 0x38);
    local_68 = local_60;
    local_50 = local_48;
    local_64 = 0;
    local_60[0] = 0;
    local_4c = 0;
    local_48[0] = 0;
    sVar5 = strlen(pcVar4);
    uVar11 = *(undefined4 *)(this + 0x1c);
    std::__cxx11::string::_M_replace((string *)&local_50,0,0,pcVar4,sVar5);
    local_30 = 0;
    local_2c = 0;
    local_38 = pvVar2;
    local_34 = uVar11;
    uVar3 = TextEncoding::PerformConversion((TextEncoding *)&local_68,0,"UTF-8");
    uVar10 = (int)uVar3 / 100 + uVar3;
    pcVar4 = operator_new__(uVar10 + 1);
    if (*(string **)param_1 == param_1 + 8) {
      iVar7 = 0xf;
    }
    else {
      iVar7 = *(int *)(param_1 + 8);
    }
    if (iVar7 < (int)uVar10) {
      std::__cxx11::string::reserve(param_1,uVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_68,pcVar4,0);
    std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),pcVar4,uVar3);
    operator_delete__(pcVar4);
    operator_delete__(pvVar2);
    x_AddResult(pFVar6,"converted_to","UTF-8",0x18,uVar3,0xffffffff);
    if (local_2c != 0) {
      x_AddResult(pFVar6,"conversion_loss",0,0,0xffffffff,0xffffffff);
    }
    goto LAB_0018dc7e;
  }
  uVar1 = *(int *)(this + 8) / 100 + *(int *)(this + 8);
  pcVar4 = operator_new__(uVar1 + 1);
  if (*(string **)param_1 == param_1 + 8) {
    iVar7 = 0xf;
  }
  else {
    iVar7 = *(int *)(param_1 + 8);
  }
  if (iVar7 < (int)uVar1) {
    std::__cxx11::string::reserve(param_1,uVar1);
  }
  uVar1 = FileRead(this,pcVar4);
  if (bVar13) {
    local_90 = CMarkup::DetectUTF8(pcVar4,*(int *)(this + 8),(int *)&local_80,&local_81);
    if (local_90 == 0) {
      if (unaff_r8 == 0) {
        __s = "";
        local_90 = 0;
      }
      else {
        local_90 = (uint)local_81;
        if (local_90 == 0) {
          __s = "";
        }
        else {
          __s = "UTF-8";
        }
      }
    }
    else {
      __s = "UTF-8";
    }
    local_68 = local_60;
    sVar5 = strlen(__s);
    FUN_00188f14((string *)&local_68,__s,__s + sVar5);
    bVar14 = false;
    if (local_80 != (uint *)0x0) {
      sVar5 = *(size_t *)(this + 0x3c);
      if (sVar5 == local_64) {
        if (sVar5 != 0) {
          iVar7 = memcmp(*(void **)(this + 0x38),local_68,sVar5);
          bVar14 = iVar7 != 0;
        }
      }
      else {
        bVar14 = bVar13;
      }
    }
    std::__cxx11::string::_M_assign((string *)(this + 0x38),(string *)&local_68);
    if (local_90 != 0) {
      x_AddResult(pFVar6,"read",*(undefined4 *)(this + 0x38),0x28,0xffffffff,0xffffffff);
    }
    if (local_68 != local_60) {
      operator_delete(local_68);
    }
    if ((unaff_r8 & uVar1) == 0) goto LAB_0018def2;
  }
  else {
    bVar14 = bVar13;
    if ((unaff_r8 & uVar1) == 0) {
      std::__cxx11::string::_M_replace
                (param_1,0,*(uint *)(param_1 + 4),pcVar4,*(uint *)(this + 0x1c));
      operator_delete__(pcVar4);
      return uVar1;
    }
  }
  FileCheckRaggedEnd(this,pcVar4);
LAB_0018def2:
  std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),pcVar4,*(uint *)(this + 0x1c));
  operator_delete__(pcVar4);
  if (bVar14) {
    pcVar4 = *(char **)(this + 0x38);
    local_64 = 0;
    local_60[0] = 0;
    local_4c = 0;
    local_48[0] = 0;
    local_68 = local_60;
    local_50 = local_48;
    sVar5 = strlen(pcVar4);
    uVar11 = *(undefined4 *)(this + 0x1c);
    uVar12 = *(undefined4 *)param_1;
    std::__cxx11::string::_M_replace((string *)&local_50,0,0,pcVar4,sVar5);
    local_30 = 0;
    local_2c = 0;
    local_38 = (void *)uVar12;
    local_34 = uVar11;
    uVar3 = TextEncoding::PerformConversion((TextEncoding *)&local_68,0,"UTF-8");
    local_7c = 0;
    local_78[0] = local_78[0] & 0xffffff00;
    uVar10 = (int)uVar3 / 100 + uVar3;
    local_80 = local_78;
    pcVar4 = operator_new__(uVar10 + 1);
    if (local_80 == local_78) {
      uVar9 = 0xf;
    }
    else {
      uVar9 = local_78[0];
    }
    if ((int)uVar9 < (int)uVar10) {
      std::__cxx11::string::reserve((string *)&local_80,uVar10);
    }
    TextEncoding::PerformConversion((TextEncoding *)&local_68,pcVar4,0);
    std::__cxx11::string::replace((string *)&local_80,0,local_7c,pcVar4,uVar3);
    operator_delete__(pcVar4);
    std::__cxx11::string::_M_assign(param_1,(string *)&local_80);
    x_AddResult(pFVar6,"converted_to","UTF-8",0x18,uVar3,0xffffffff);
    if (local_2c != 0) {
      x_AddResult(pFVar6,"conversion_loss",0,0,0xffffffff,0xffffffff);
    }
    if (local_80 != local_78) {
      operator_delete(local_80);
    }
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    if (local_68 != local_60) {
      operator_delete(local_68);
    }
  }
  if (bVar13) {
    x_AddResult(pFVar6,"utf8_detection",0,0,0xffffffff,0xffffffff);
    return uVar1;
  }
  return uVar1;
}
