// 功能：实现 get：查询、读取或获取所需数据；调用 std::istream::get、sentry::sentry、ios::clear，操作全局量 LAB_0026585c、LAB_0026582e，根据条件分支处理，包含循环遍历。
// 名称：get
// 地址：0x2657e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::get(char*, int, char) */

istream * __thiscall std::istream::get(istream *this,char *param_1,int param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  sentry local_1c [4];

  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_1c,this,true);
  if (local_1c[0] == (sentry)0x0) {
    if (0 < param_2) {
      *param_1 = '\0';
    }
    iVar2 = *(int *)(this + 4);
  }
  else {
    piVar5 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
    pbVar3 = (byte *)piVar5[2];
    if (pbVar3 < (byte *)piVar5[3]) goto LAB_0026585c;
LAB_0026582e:
    uVar4 = (**(code **)(*piVar5 + 0x24))(piVar5);
    iVar2 = *(int *)(this + 4);
    pcVar6 = param_1;
    if (iVar2 + 1 < param_2) {
      do {
        param_1 = pcVar6;
        if (uVar4 == 0xffffffff) {
LAB_0026588e:
          uVar4 = 2;
          pcVar6 = param_1;
LAB_00265890:
          if (0 < param_2) {
            *pcVar6 = '\0';
          }
          if (*(int *)(this + 4) == 0) {
            uVar4 = uVar4 | 4;
          }
          else if (uVar4 == 0) {
            return this;
          }
          goto LAB_002658a0;
        }
        if ((int)param_3 == uVar4) {
          uVar4 = 0;
          goto LAB_00265890;
        }
        param_1 = pcVar6 + 1;
        *pcVar6 = (char)uVar4;
        pbVar3 = (byte *)piVar5[2];
        pbVar1 = (byte *)piVar5[3];
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        if (pbVar3 < pbVar1) {
          pbVar3 = pbVar3 + 1;
          piVar5[2] = (int)pbVar3;
        }
        else {
          iVar2 = (**(code **)(*piVar5 + 0x28))(piVar5);
          if (iVar2 == -1) goto LAB_0026588e;
          pbVar3 = (byte *)piVar5[2];
          pbVar1 = (byte *)piVar5[3];
        }
        if (pbVar1 <= pbVar3) goto LAB_0026582e;
LAB_0026585c:
        uVar4 = (uint)*pbVar3;
        iVar2 = *(int *)(this + 4);
        pcVar6 = param_1;
        if (param_2 <= iVar2 + 1) break;
      } while( true );
    }
    if (uVar4 == 0xffffffff) {
      if (0 < param_2) {
        *param_1 = '\0';
        iVar2 = *(int *)(this + 4);
      }
      if (iVar2 == 0) {
        uVar4 = 6;
      }
      else {
        uVar4 = 2;
      }
      goto LAB_002658a0;
    }
    if (0 < param_2) {
      *param_1 = '\0';
      iVar2 = *(int *)(this + 4);
    }
  }
  if (iVar2 != 0) {
    return this;
  }
  uVar4 = 4;
LAB_002658a0:
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | uVar4);
  return this;
}
