// 功能：实现 PrintShortRepeatedField：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintShortRepeatedField、PrintFieldName、memcpy、PrintFieldValue，使用字符串 ": ["，并访问全局量 LAB_0008c5dc，根据条件分支处理。
// 名称：PrintShortRepeatedField
// 地址：0x8c49c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintShortRepeatedField(google::protobuf::Message const&,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*,
   google::protobuf::TextFormat::Printer::TextGenerator&) const */

void __thiscall
google::protobuf::TextFormat::Printer::PrintShortRepeatedField
          (Printer *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3,
          TextGenerator *param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  TextGenerator TVar4;
  size_t sVar5;
  TextGenerator TVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  size_t sVar10;
  undefined *puVar11;
  void *pvVar12;
  char *pcVar13;
  int iVar14;
  undefined *puVar15;
  bool bVar16;
  TextGenerator *pTVar17;
  void *local_2c [2];

  pTVar17 = param_4;
  PrintFieldName((Message *)this,(Reflection *)param_1,(FieldDescriptor *)param_2,
                 (TextGenerator *)param_3);
  iVar2 = (**(code **)(*(int *)param_2 + 0x18))
                    (param_2,param_1,param_3,*(code **)(*(int *)param_2 + 0x18),pTVar17);
  pcVar13 = ": [";
  TVar6 = param_4[0xd];
  iVar14 = 0;
  iVar8 = 0;
  iVar9 = 1;
  do {
    pcVar13 = pcVar13 + 1;
    if (*pcVar13 == '\n') {
      sVar7 = (iVar9 - iVar14) + 1;
      TVar4 = TVar6;
      if (sVar7 == 0) {
        TVar4 = (TextGenerator)((byte)TVar6 | 1);
      }
      if (TVar4 == (TextGenerator)0x0) {
        if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008c5dc:
          pvVar3 = *(void **)(param_4 + 4);
          sVar10 = *(size_t *)(param_4 + 8);
        }
        else {
          sVar10 = *(size_t *)(param_4 + 0x14);
          param_4[0xc] = (TextGenerator)0x0;
          if (sVar10 == 0) goto LAB_0008c5dc;
          sVar5 = *(size_t *)(param_4 + 8);
          pvVar12 = *(void **)(param_4 + 0x10);
          pvVar3 = *(void **)(param_4 + 4);
          if ((int)sVar5 < (int)sVar10) {
            do {
              memcpy(pvVar3,pvVar12,sVar5);
              pvVar12 = (void *)((int)pvVar12 + *(int *)(param_4 + 8));
              sVar10 = sVar10 - *(int *)(param_4 + 8);
              bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
              TVar6 = (TextGenerator)(bVar1 ^ 1);
              param_4[0xd] = TVar6;
              if (TVar6 != (TextGenerator)0x0) goto LAB_0008c5ac;
              sVar5 = *(size_t *)(param_4 + 8);
              *(void **)(param_4 + 4) = local_2c[0];
              pvVar3 = local_2c[0];
            } while ((int)sVar5 < (int)sVar10);
          }
          memcpy(pvVar3,pvVar12,sVar10);
          TVar6 = param_4[0xd];
          pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar10);
          *(void **)(param_4 + 4) = pvVar3;
          sVar10 = *(int *)(param_4 + 8) - sVar10;
          *(size_t *)(param_4 + 8) = sVar10;
          if (TVar6 != (TextGenerator)0x0) goto LAB_0008c5ac;
        }
        puVar15 = &DAT_000a42b0 + iVar14;
        puVar11 = &DAT_000a42b0 + iVar14;
        if ((int)sVar10 < (int)sVar7) {
          do {
            memcpy(pvVar3,puVar15,sVar10);
            puVar15 = puVar15 + *(int *)(param_4 + 8);
            sVar7 = sVar7 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
            TVar6 = (TextGenerator)(bVar1 ^ 1);
            param_4[0xd] = TVar6;
            if (TVar6 != (TextGenerator)0x0) goto LAB_0008c5ac;
            sVar10 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_2c[0];
            pvVar3 = local_2c[0];
            puVar11 = puVar15;
          } while ((int)sVar10 < (int)sVar7);
        }
        memcpy(pvVar3,puVar11,sVar7);
        TVar6 = param_4[0xd];
        *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
        *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
      }
LAB_0008c5ac:
      iVar14 = iVar8 + 2;
      param_4[0xc] = (TextGenerator)0x1;
    }
    bVar16 = iVar9 != 2;
    iVar8 = iVar9;
    iVar9 = iVar9 + 1;
  } while (bVar16);
  sVar7 = 3 - iVar14;
  if (sVar7 == 0) {
    TVar6 = (TextGenerator)((byte)TVar6 | 1);
  }
  if (TVar6 == (TextGenerator)0x0) {
    if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008c79c:
      pvVar3 = *(void **)(param_4 + 4);
      sVar10 = *(size_t *)(param_4 + 8);
    }
    else {
      sVar10 = *(size_t *)(param_4 + 0x14);
      param_4[0xc] = (TextGenerator)0x0;
      if (sVar10 == 0) goto LAB_0008c79c;
      sVar5 = *(size_t *)(param_4 + 8);
      pvVar12 = *(void **)(param_4 + 0x10);
      pvVar3 = *(void **)(param_4 + 4);
      if ((int)sVar5 < (int)sVar10) {
        do {
          memcpy(pvVar3,pvVar12,sVar5);
          pvVar12 = (void *)((int)pvVar12 + *(int *)(param_4 + 8));
          sVar10 = sVar10 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c50e;
          sVar5 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_2c[0];
          pvVar3 = local_2c[0];
        } while ((int)sVar5 < (int)sVar10);
      }
      memcpy(pvVar3,pvVar12,sVar10);
      pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar10);
      sVar10 = *(int *)(param_4 + 8) - sVar10;
      *(void **)(param_4 + 4) = pvVar3;
      *(size_t *)(param_4 + 8) = sVar10;
      if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008c50e;
    }
    puVar15 = &DAT_000a42b0 + iVar14;
    puVar11 = &DAT_000a42b0 + iVar14;
    if ((int)sVar10 < (int)sVar7) {
      do {
        memcpy(pvVar3,puVar15,sVar10);
        puVar15 = puVar15 + *(int *)(param_4 + 8);
        sVar7 = sVar7 - *(int *)(param_4 + 8);
        bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
        param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
        if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c50e;
        sVar10 = *(size_t *)(param_4 + 8);
        *(void **)(param_4 + 4) = local_2c[0];
        pvVar3 = local_2c[0];
        puVar11 = puVar15;
      } while ((int)sVar10 < (int)sVar7);
    }
    memcpy(pvVar3,puVar11,sVar7);
    *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar7;
    *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar7;
  }
LAB_0008c50e:
  if (0 < iVar2) {
    iVar8 = 0;
LAB_0008c51e:
    iVar9 = iVar8 + 1;
    PrintFieldValue(this,param_1,param_2,param_3,iVar8,param_4);
    if (iVar2 != iVar9) {
      iVar8 = iVar9;
      if (param_4[0xd] == (TextGenerator)0x0) {
        if (param_4[0xc] == (TextGenerator)0x0) {
LAB_0008c542:
          pvVar3 = *(void **)(param_4 + 4);
          sVar7 = *(size_t *)(param_4 + 8);
        }
        else {
          sVar7 = *(size_t *)(param_4 + 0x14);
          param_4[0xc] = (TextGenerator)0x0;
          if (sVar7 == 0) goto LAB_0008c542;
          sVar10 = *(size_t *)(param_4 + 8);
          pvVar12 = *(void **)(param_4 + 0x10);
          pvVar3 = *(void **)(param_4 + 4);
          if ((int)sVar10 < (int)sVar7) {
            do {
              memcpy(pvVar3,pvVar12,sVar10);
              pvVar12 = (void *)((int)pvVar12 + *(int *)(param_4 + 8));
              sVar7 = sVar7 - *(int *)(param_4 + 8);
              bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
              param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c51e;
              sVar10 = *(size_t *)(param_4 + 8);
              *(void **)(param_4 + 4) = local_2c[0];
              pvVar3 = local_2c[0];
            } while ((int)sVar10 < (int)sVar7);
          }
          memcpy(pvVar3,pvVar12,sVar7);
          pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar7);
          sVar7 = *(int *)(param_4 + 8) - sVar7;
          *(void **)(param_4 + 4) = pvVar3;
          *(size_t *)(param_4 + 8) = sVar7;
          if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008c51e;
        }
        if ((int)sVar7 < 2) {
          sVar10 = 2;
          puVar11 = &DAT_000a04ec;
          do {
            memcpy(pvVar3,puVar11,sVar7);
            puVar11 = puVar11 + *(int *)(param_4 + 8);
            sVar10 = sVar10 - *(int *)(param_4 + 8);
            bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
            param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
            if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c51e;
            sVar7 = *(size_t *)(param_4 + 8);
            *(void **)(param_4 + 4) = local_2c[0];
            pvVar3 = local_2c[0];
          } while ((int)sVar7 < (int)sVar10);
        }
        else {
          sVar10 = 2;
          puVar11 = &DAT_000a04ec;
        }
        memcpy(pvVar3,puVar11,sVar10);
        *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar10;
        *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar10;
      }
      goto LAB_0008c51e;
    }
  }
  if (this[4] == (Printer)0x0) {
    if (param_4[0xd] == (TextGenerator)0x0) {
      if (param_4[0xc] == (TextGenerator)0x0) {
        pvVar3 = *(void **)(param_4 + 4);
        sVar7 = *(size_t *)(param_4 + 8);
      }
      else {
        sVar10 = *(size_t *)(param_4 + 0x14);
        sVar7 = *(size_t *)(param_4 + 8);
        param_4[0xc] = (TextGenerator)0x0;
        if (sVar10 == 0) {
          pvVar3 = *(void **)(param_4 + 4);
        }
        else {
          pvVar3 = *(void **)(param_4 + 0x10);
          if ((int)sVar7 < (int)sVar10) {
            pvVar12 = *(void **)(param_4 + 4);
            do {
              memcpy(pvVar12,pvVar3,sVar7);
              pvVar3 = (void *)((int)pvVar3 + *(int *)(param_4 + 8));
              sVar10 = sVar10 - *(int *)(param_4 + 8);
              bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
              param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
              if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c5ca;
              sVar7 = *(size_t *)(param_4 + 8);
              *(void **)(param_4 + 4) = local_2c[0];
              pvVar12 = local_2c[0];
            } while ((int)sVar7 < (int)sVar10);
          }
          else {
            pvVar12 = *(void **)(param_4 + 4);
          }
          memcpy(pvVar12,pvVar3,sVar10);
          pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar10);
          sVar7 = *(int *)(param_4 + 8) - sVar10;
          *(void **)(param_4 + 4) = pvVar3;
          *(size_t *)(param_4 + 8) = sVar7;
          if (param_4[0xd] != (TextGenerator)0x0) goto LAB_0008c5ca;
        }
      }
      if ((int)sVar7 < 2) {
        sVar10 = 2;
        puVar11 = &DAT_000a42a8;
        do {
          memcpy(pvVar3,puVar11,sVar7);
          puVar11 = puVar11 + *(int *)(param_4 + 8);
          sVar10 = sVar10 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) goto LAB_0008c5ca;
          sVar7 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_2c[0];
          pvVar3 = local_2c[0];
        } while ((int)sVar7 < (int)sVar10);
      }
      else {
        sVar10 = 2;
        puVar11 = &DAT_000a42a8;
      }
      memcpy(pvVar3,puVar11,sVar10);
      *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar10;
      *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar10;
    }
LAB_0008c5ca:
    param_4[0xc] = (TextGenerator)0x1;
    return;
  }
  if (param_4[0xd] != (TextGenerator)0x0) {
    return;
  }
  if (param_4[0xc] != (TextGenerator)0x0) {
    sVar7 = *(size_t *)(param_4 + 0x14);
    param_4[0xc] = (TextGenerator)0x0;
    if (sVar7 != 0) {
      sVar10 = *(size_t *)(param_4 + 8);
      pvVar12 = *(void **)(param_4 + 0x10);
      pvVar3 = *(void **)(param_4 + 4);
      if ((int)sVar10 < (int)sVar7) {
        do {
          memcpy(pvVar3,pvVar12,sVar10);
          pvVar12 = (void *)((int)pvVar12 + *(int *)(param_4 + 8));
          sVar7 = sVar7 - *(int *)(param_4 + 8);
          bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
          param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
          if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) {
            return;
          }
          sVar10 = *(size_t *)(param_4 + 8);
          *(void **)(param_4 + 4) = local_2c[0];
          pvVar3 = local_2c[0];
        } while ((int)sVar10 < (int)sVar7);
      }
      memcpy(pvVar3,pvVar12,sVar7);
      pvVar3 = (void *)(*(int *)(param_4 + 4) + sVar7);
      sVar7 = *(int *)(param_4 + 8) - sVar7;
      *(void **)(param_4 + 4) = pvVar3;
      *(size_t *)(param_4 + 8) = sVar7;
      if (param_4[0xd] != (TextGenerator)0x0) {
        return;
      }
      goto LAB_0008c6ae;
    }
  }
  pvVar3 = *(void **)(param_4 + 4);
  sVar7 = *(size_t *)(param_4 + 8);
LAB_0008c6ae:
  if ((int)sVar7 < 2) {
    sVar10 = 2;
    puVar11 = &DAT_000a42ac;
    do {
      memcpy(pvVar3,puVar11,sVar7);
      puVar11 = puVar11 + *(int *)(param_4 + 8);
      sVar10 = sVar10 - *(int *)(param_4 + 8);
      bVar1 = (**(code **)(**(int **)param_4 + 8))(*(int **)param_4,local_2c,param_4 + 8);
      param_4[0xd] = (TextGenerator)(bVar1 ^ 1);
      if ((TextGenerator)(bVar1 ^ 1) != (TextGenerator)0x0) {
        return;
      }
      sVar7 = *(size_t *)(param_4 + 8);
      *(void **)(param_4 + 4) = local_2c[0];
      pvVar3 = local_2c[0];
    } while ((int)sVar7 < (int)sVar10);
  }
  else {
    sVar10 = 2;
    puVar11 = &DAT_000a42ac;
  }
  memcpy(pvVar3,puVar11,sVar10);
  *(size_t *)(param_4 + 4) = *(int *)(param_4 + 4) + sVar10;
  *(size_t *)(param_4 + 8) = *(int *)(param_4 + 8) - sVar10;
  return;
}
