// 功能：实现 decodeDouble：解析输入并执行相应处理流程；调用 Json::OurReader::decodeDouble、FUN_001722a0、addError、memcpy、localeconv，使用字符串 "Unable to parse token length"，根据条件分支处理，包含循环遍历。
// 名称：decodeDouble
// 地址：0x175ed0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeDouble(Json::OurReader::Token&, Json::Value&) */

undefined4 __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1,Value *param_2)

{
  string sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  lconv *plVar6;
  void *__src;
  string *psVar8;
  string *psVar7;
  size_t __n;
  string *psVar9;
  undefined4 *puVar10;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  char *local_80 [2];
  char acStack_78 [16];
  undefined4 *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  __src = *(void **)(param_1 + 4);
  local_88 = 0;
  uStack_84 = 0;
  __n = *(int *)(param_1 + 8) - (int)__src;
  if ((int)__n < 0) {
    local_50 = (char *)&local_48;
    FUN_001722a0((string *)&local_50,"Unable to parse token length","");
    uVar4 = addError(this,(string *)&local_50,param_1,(char *)0x0);
    pcVar5 = local_50;
    if (local_50 == (char *)&local_48) {
      return uVar4;
    }
  }
  else {
    local_8c = 0x666c25;
    if ((int)__n < 0x21) {
      memcpy((string *)&local_50,__src,__n);
      *(undefined1 *)((int)&local_50 + __n) = 0;
      plVar6 = localeconv();
      if (((plVar6 != (lconv *)0x0) &&
          (sVar1 = *(string *)plVar6->decimal_point, sVar1 != (string)0x0 && sVar1 != (string)0x2e))
         && (psVar9 = (string *)&local_50 + __n, (string *)&local_50 < psVar9)) {
        psVar8 = (string *)&local_50;
        do {
          psVar7 = psVar8 + 1;
          if (*psVar8 == (string)0x2e) {
            *psVar8 = sVar1;
          }
          psVar8 = psVar7;
        } while (psVar7 != psVar9);
      }
      iVar2 = sscanf((char *)&local_50,(char *)&local_8c,&local_88);
    }
    else {
      local_50 = (char *)&local_48;
      FUN_001722a0((string *)&local_50,__src,*(int *)(param_1 + 8));
      iVar2 = sscanf(local_50,(char *)&local_8c,&local_88);
      if (local_50 != (char *)&local_48) {
        operator_delete(local_50);
      }
    }
    if (iVar2 == 1) {
      Value::Value((Value *)&local_50,(double)CONCAT44(uStack_84,local_88));
      Value::operator=(param_2,(string *)&local_50);
      Value::~Value((Value *)&local_50);
      return 1;
    }
    local_80[0] = acStack_78;
    FUN_001722a0((string *)local_80,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((string *)local_80,0,0,"\'",1);
    puVar10 = puVar3 + 2;
    local_68 = (undefined4 *)*puVar3;
    if (local_68 == puVar10) {
      uStack_5c = puVar3[3];
      uStack_58 = puVar3[4];
      uStack_54 = puVar3[5];
      local_60 = *puVar10;
      local_68 = &local_60;
    }
    else {
      local_60 = puVar3[2];
    }
    local_64 = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = puVar10;
    puVar3[1] = 0;
    if (0x7fffffffU - local_64 < 0x12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)
             std::__cxx11::string::_M_append((string *)&local_68,"\' is not a number.",0x12);
    pcVar5 = (char *)(puVar3 + 2);
    local_50 = (char *)*puVar3;
    if (local_50 == pcVar5) {
      local_48 = *(undefined4 *)pcVar5;
      uStack_44 = puVar3[3];
      uStack_40 = puVar3[4];
      uStack_3c = puVar3[5];
      local_50 = (char *)&local_48;
    }
    else {
      local_48 = puVar3[2];
    }
    local_4c = puVar3[1];
    *puVar3 = pcVar5;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    uVar4 = addError(this,(string *)&local_50,param_1,(char *)0x0);
    if (local_50 != (char *)&local_48) {
      operator_delete(local_50);
    }
    if (local_68 != &local_60) {
      operator_delete(local_68);
    }
    pcVar5 = local_80[0];
    if (local_80[0] == acStack_78) {
      return uVar4;
    }
  }
  operator_delete(pcVar5);
  return uVar4;
}
