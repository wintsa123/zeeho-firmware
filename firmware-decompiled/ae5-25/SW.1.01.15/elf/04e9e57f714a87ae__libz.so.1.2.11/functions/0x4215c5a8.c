// 功能：实现 gzread：处理相关业务逻辑；调用 FUN_4215c068、CARRY4、FUN_4215c410、FUN_4215c4b8，使用字符串 "request does not fit in an int"，并访问全局量 LAB_4215c5dc，根据条件分支处理。
// 名称：gzread
// 地址：0x4215c5a8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int gzread(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  if (param_1 == (uint *)0x0) {
    return -1;
  }
  if (param_1[4] != 0x1c4f) {
    return -1;
  }
  if (param_1[0x17] != 0 && param_1[0x17] != 0xfffffffb) {
    return -1;
  }
  if (param_3 < 0) {
    FUN_4215c068(param_1,0xfffffffe,"request does not fit in an int");
    return -1;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (param_1[0x16] != 0) {
    uVar5 = param_1[0x14];
    uVar6 = param_1[0x15];
    param_1[0x16] = 0;
    if (uVar5 != 0 || uVar6 != 0) {
      do {
        uVar3 = *param_1;
        while (uVar3 != 0) {
          uVar2 = param_1[2];
          uVar4 = 0;
          if ((int)uVar6 < (int)(uint)(uVar5 < uVar3)) {
            uVar4 = uVar3 - uVar5;
          }
          *param_1 = uVar4;
          if ((int)uVar6 < (int)(uint)(uVar5 < uVar3)) {
            uVar3 = uVar5;
          }
          bVar7 = uVar5 < uVar3;
          uVar5 = uVar5 - uVar3;
          uVar6 = uVar6 - bVar7;
          param_1[1] = param_1[1] + uVar3;
          param_1[2] = uVar3 + uVar2;
          param_1[3] = param_1[3] + (uint)CARRY4(uVar3,uVar2);
          if (uVar5 == 0 && uVar6 == 0) goto LAB_4215c5dc;
          uVar3 = *param_1;
        }
        if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) goto LAB_4215c5dc;
        iVar1 = FUN_4215c410(param_1);
      } while (iVar1 != -1);
      goto LAB_4215c65c;
    }
  }
LAB_4215c5dc:
  iVar1 = FUN_4215c4b8(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_4215c65c:
  if (param_1[0x17] == 0 || param_1[0x17] == 0xfffffffb) {
    return 0;
  }
  return -1;
}
