// 功能：实现 Print：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::TextGenerator::Print、memcpy，操作全局量 LAB_0008e9d2、LAB_0008e9f2，根据条件分支处理，包含循环遍历。
// 名称：Print
// 地址：0x8e974
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::TextGenerator::Print(char const*, int) */

void __thiscall
google::protobuf::TextFormat::Printer::TextGenerator::Print
          (TextGenerator *this,char *param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  void *pvVar3;
  TextGenerator TVar4;
  size_t sVar5;
  size_t __n;
  TextGenerator TVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  void *pvVar10;
  size_t local_3c;
  void *local_2c [2];

  TVar6 = this[0xd];
  if (0 < param_2) {
    iVar8 = 1 - (int)param_1;
    pcVar9 = (char *)0x0;
    pcVar7 = param_1 + -1;
    do {
      while (pcVar1 = pcVar7 + 1, *pcVar1 != '\n') {
        pcVar7 = pcVar1;
        if (param_2 <= (int)(pcVar1 + iVar8)) goto LAB_0008e9d2;
      }
      pcVar7 = pcVar7 + (iVar8 - (int)pcVar9) + 1;
      TVar4 = TVar6;
      if (pcVar7 == (char *)0x0) {
        TVar4 = (TextGenerator)((byte)TVar6 | 1);
      }
      if (TVar4 == (TextGenerator)0x0) {
        if (this[0xc] == (TextGenerator)0x0) {
LAB_0008e9f2:
          pvVar3 = *(void **)(this + 4);
          local_3c = *(size_t *)(this + 8);
        }
        else {
          local_3c = *(size_t *)(this + 0x14);
          this[0xc] = (TextGenerator)0x0;
          if (local_3c == 0) goto LAB_0008e9f2;
          sVar5 = *(size_t *)(this + 8);
          pvVar10 = *(void **)(this + 0x10);
          pvVar3 = *(void **)(this + 4);
          if ((int)sVar5 < (int)local_3c) {
            do {
              memcpy(pvVar3,pvVar10,sVar5);
              pvVar10 = (void *)((int)pvVar10 + *(int *)(this + 8));
              local_3c = local_3c - *(int *)(this + 8);
              bVar2 = (**(code **)(**(int **)this + 8))(*(int **)this,local_2c,this + 8);
              TVar6 = (TextGenerator)(bVar2 ^ 1);
              this[0xd] = TVar6;
              if (TVar6 != (TextGenerator)0x0) goto LAB_0008e9c2;
              sVar5 = *(size_t *)(this + 8);
              *(void **)(this + 4) = local_2c[0];
              pvVar3 = local_2c[0];
            } while ((int)sVar5 < (int)local_3c);
          }
          memcpy(pvVar3,pvVar10,local_3c);
          TVar6 = this[0xd];
          pvVar3 = (void *)(*(int *)(this + 4) + local_3c);
          local_3c = *(int *)(this + 8) - local_3c;
          *(void **)(this + 4) = pvVar3;
          *(size_t *)(this + 8) = local_3c;
          if (TVar6 != (TextGenerator)0x0) goto LAB_0008e9c2;
        }
        pcVar9 = pcVar9 + (int)param_1;
        if ((int)local_3c < (int)pcVar7) {
          do {
            memcpy(pvVar3,pcVar9,local_3c);
            pcVar9 = pcVar9 + *(int *)(this + 8);
            pcVar7 = pcVar7 + -*(int *)(this + 8);
            bVar2 = (**(code **)(**(int **)this + 8))(*(int **)this,local_2c,this + 8);
            TVar6 = (TextGenerator)(bVar2 ^ 1);
            this[0xd] = TVar6;
            if (TVar6 != (TextGenerator)0x0) goto LAB_0008e9c2;
            local_3c = *(size_t *)(this + 8);
            *(void **)(this + 4) = local_2c[0];
            pvVar3 = local_2c[0];
          } while ((int)local_3c < (int)pcVar7);
        }
        memcpy(pvVar3,pcVar9,(size_t)pcVar7);
        TVar6 = this[0xd];
        *(char **)(this + 4) = pcVar7 + *(int *)(this + 4);
        *(int *)(this + 8) = *(int *)(this + 8) - (int)pcVar7;
      }
LAB_0008e9c2:
      pcVar9 = pcVar1 + iVar8;
      this[0xc] = (TextGenerator)0x1;
      pcVar7 = pcVar1;
    } while ((int)pcVar9 < param_2);
LAB_0008e9d2:
    param_2 = param_2 - (int)pcVar9;
    param_1 = param_1 + (int)pcVar9;
  }
  if (param_2 == 0) {
    TVar6 = (TextGenerator)((byte)TVar6 | 1);
  }
  if (TVar6 != (TextGenerator)0x0) {
    return;
  }
  if (this[0xc] != (TextGenerator)0x0) {
    sVar5 = *(size_t *)(this + 0x14);
    this[0xc] = (TextGenerator)0x0;
    if (sVar5 != 0) {
      __n = *(size_t *)(this + 8);
      pvVar10 = *(void **)(this + 0x10);
      pvVar3 = *(void **)(this + 4);
      if ((int)__n < (int)sVar5) {
        do {
          memcpy(pvVar3,pvVar10,__n);
          pvVar10 = (void *)((int)pvVar10 + *(int *)(this + 8));
          sVar5 = sVar5 - *(int *)(this + 8);
          bVar2 = (**(code **)(**(int **)this + 8))(*(int **)this,local_2c,this + 8);
          this[0xd] = (TextGenerator)(bVar2 ^ 1);
          if ((TextGenerator)(bVar2 ^ 1) != (TextGenerator)0x0) {
            return;
          }
          __n = *(size_t *)(this + 8);
          *(void **)(this + 4) = local_2c[0];
          pvVar3 = local_2c[0];
        } while ((int)__n < (int)sVar5);
      }
      memcpy(pvVar3,pvVar10,sVar5);
      pvVar3 = (void *)(*(int *)(this + 4) + sVar5);
      sVar5 = *(int *)(this + 8) - sVar5;
      *(void **)(this + 4) = pvVar3;
      *(size_t *)(this + 8) = sVar5;
      if (this[0xd] != (TextGenerator)0x0) {
        return;
      }
      goto LAB_0008ead0;
    }
  }
  pvVar3 = *(void **)(this + 4);
  sVar5 = *(size_t *)(this + 8);
LAB_0008ead0:
  if ((int)sVar5 < param_2) {
    do {
      memcpy(pvVar3,param_1,sVar5);
      param_1 = param_1 + *(int *)(this + 8);
      param_2 = param_2 - *(int *)(this + 8);
      bVar2 = (**(code **)(**(int **)this + 8))(*(int **)this,local_2c,this + 8);
      this[0xd] = (TextGenerator)(bVar2 ^ 1);
      if ((TextGenerator)(bVar2 ^ 1) != (TextGenerator)0x0) {
        return;
      }
      sVar5 = *(size_t *)(this + 8);
      *(void **)(this + 4) = local_2c[0];
      pvVar3 = local_2c[0];
    } while ((int)sVar5 < param_2);
  }
  memcpy(pvVar3,param_1,param_2);
  *(int *)(this + 4) = *(int *)(this + 4) + param_2;
  *(int *)(this + 8) = *(int *)(this + 8) - param_2;
  return;
}
