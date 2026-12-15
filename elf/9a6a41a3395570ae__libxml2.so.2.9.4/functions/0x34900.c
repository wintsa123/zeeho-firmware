// 功能：实现 xmlStringCurrentChar：处理相关业务逻辑；调用 FUN_00034040、snprintf、__xmlErrEncoding，使用字符串 "Char 0x%X out of allowed range "，并访问全局量 LAB_000349c2，根据条件分支处理。
// 名称：xmlStringCurrentChar
// 地址：0x34900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlStringCurrentChar(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  char acStack_b0 [152];

  if (param_2 == (byte *)0x0 || param_3 == (undefined4 *)0x0) {
    return 0;
  }
  if (((param_1 == 0) || (*(int *)(param_1 + 0x100) == 1)) &&
     (bVar1 = *param_2, (int)((uint)bVar1 << 0x18) < 0)) {
    if ((param_2[1] & 0xc0) == 0x80) {
      if ((bVar1 & 0xe0) != 0xe0) {
        *param_3 = 2;
        uVar4 = param_2[1] & 0x3f | (*param_2 & 0x1f) << 6;
        goto LAB_000349c2;
      }
      if ((param_2[2] & 0xc0) == 0x80) {
        if ((bVar1 & 0xf0) != 0xf0) {
          *param_3 = 3;
          uVar4 = param_2[2] & 0x3f |
                  (param_2[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*param_2 << 0xc);
LAB_000349c2:
          if (uVar4 < 0x100) {
            bVar6 = 1 < uVar4 - 9 && (uVar4 < 0x20 && uVar4 != 0xd);
          }
          else {
            uVar2 = uVar4 - 0x100;
            bVar6 = uVar2 == 0xd700;
            if (uVar2 >= 0xd700) {
              bVar6 = uVar4 - 0xe000 == 0x1ffd;
            }
            if ((uVar2 < 0xd700 || uVar4 - 0xe000 < 0x1ffd) || bVar6) {
              return uVar4;
            }
            if (uVar4 - 0x10000 < 0x100000) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
          }
          if (bVar6) {
            FUN_00034040(param_1,9,"Char 0x%X out of allowed range\n",uVar4);
            return uVar4;
          }
          return uVar4;
        }
        if (((bVar1 & 0xf8) == 0xf0) && ((param_2[3] & 0xc0) == 0x80)) {
          *param_3 = 4;
          uVar4 = (param_2[2] & 0x3f) << 6 |
                  (param_2[1] & 0x3f) << 0xc | (*param_2 & 7) << 0x12 | param_2[3] & 0x3f;
          goto LAB_000349c2;
        }
      }
    }
    if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x24), iVar3 == 0)) ||
       (pbVar5 = *(byte **)(iVar3 + 0x10), *(int *)(iVar3 + 0x14) - (int)pbVar5 < 4)) {
      *param_3 = 0;
      return 0;
    }
    snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar5,(uint)pbVar5[1],
             (uint)pbVar5[2],(uint)pbVar5[3]);
    __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",acStack_b0,0);
  }
  *param_3 = 1;
  return (uint)*param_2;
}
