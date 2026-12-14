// 功能：实现 PrintFieldName：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintFieldName、TextGenerator::Print、memcpy，操作全局量 LAB_0008a6ce、LAB_0008a54c，根据条件分支处理，包含循环遍历。
// 名称：PrintFieldName
// 地址：0x8a4e8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* google::protobuf::TextFormat::Printer::PrintFieldName(google::protobuf::Message const&,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*,
   google::protobuf::TextFormat::Printer::TextGenerator&) const */

Message * google::protobuf::TextFormat::Printer::PrintFieldName
                    (Message *param_1,Reflection *param_2,FieldDescriptor *param_3,
                    TextGenerator *param_4)

{
  char *pcVar1;
  byte bVar2;
  TextGenerator TVar3;
  Message *pMVar4;
  uint uVar5;
  size_t sVar6;
  size_t __n;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  size_t sVar11;
  char *__src;
  undefined *puVar12;
  void *pvVar13;
  int iVar14;
  TextGenerator *in_stack_00000000;
  size_t local_38;
  Message *local_2c [2];

  if (param_4[0x20] == (TextGenerator)0x0) {
    if (*(int *)(param_4 + 0x18) == 10) {
      pMVar4 = (Message *)
               TextGenerator::Print
                         (in_stack_00000000,*(char **)**(undefined4 **)(param_4 + 0x2c),
                          ((undefined4 *)**(undefined4 **)(param_4 + 0x2c))[1]);
      return pMVar4;
    }
    __src = (char *)**(undefined4 **)param_4;
    sVar11 = (*(undefined4 **)param_4)[1];
    uVar7 = (uint)(byte)in_stack_00000000[0xd];
    if (0 < (int)sVar11) {
      iVar14 = 1 - (int)__src;
      pcVar9 = (char *)0x0;
      pcVar10 = __src + -1;
      do {
        while (pcVar1 = pcVar10 + 1, *pcVar1 == '\n') {
          pcVar10 = pcVar10 + (iVar14 - (int)pcVar9) + 1;
          if (pcVar10 == (char *)0x0) {
            uVar5 = uVar7 | 1;
          }
          else {
            uVar5 = uVar7;
          }
          if (uVar5 == 0) {
            if (in_stack_00000000[0xc] == (TextGenerator)0x0) {
LAB_0008a6ce:
              param_1 = *(Message **)(in_stack_00000000 + 4);
              local_38 = *(size_t *)(in_stack_00000000 + 8);
            }
            else {
              local_38 = *(size_t *)(in_stack_00000000 + 0x14);
              in_stack_00000000[0xc] = (TextGenerator)0x0;
              if (local_38 == 0) goto LAB_0008a6ce;
              sVar6 = *(size_t *)(in_stack_00000000 + 8);
              pvVar13 = *(void **)(in_stack_00000000 + 0x10);
              pMVar4 = *(Message **)(in_stack_00000000 + 4);
              if ((int)sVar6 < (int)local_38) {
                do {
                  memcpy(pMVar4,pvVar13,sVar6);
                  pvVar13 = (void *)((int)pvVar13 + *(int *)(in_stack_00000000 + 8));
                  local_38 = local_38 - *(int *)(in_stack_00000000 + 8);
                  param_1 = (Message *)
                            (**(code **)(**(int **)in_stack_00000000 + 8))
                                      (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
                  uVar7 = ((uint)param_1 ^ 1) & 0xff;
                  in_stack_00000000[0xd] = SUB41((uint)param_1 ^ 1,0);
                  if (uVar7 != 0) goto LAB_0008a54c;
                  sVar6 = *(size_t *)(in_stack_00000000 + 8);
                  *(Message **)(in_stack_00000000 + 4) = local_2c[0];
                  pMVar4 = local_2c[0];
                } while ((int)sVar6 < (int)local_38);
              }
              memcpy(pMVar4,pvVar13,local_38);
              uVar7 = (uint)(byte)in_stack_00000000[0xd];
              param_1 = (Message *)(*(int *)(in_stack_00000000 + 4) + local_38);
              local_38 = *(int *)(in_stack_00000000 + 8) - local_38;
              *(Message **)(in_stack_00000000 + 4) = param_1;
              *(size_t *)(in_stack_00000000 + 8) = local_38;
              if (uVar7 != 0) goto LAB_0008a54c;
            }
            pcVar9 = pcVar9 + (int)__src;
            if ((int)local_38 < (int)pcVar10) {
              do {
                memcpy(param_1,pcVar9,local_38);
                pcVar9 = pcVar9 + *(int *)(in_stack_00000000 + 8);
                pcVar10 = pcVar10 + -*(int *)(in_stack_00000000 + 8);
                param_1 = (Message *)
                          (**(code **)(**(int **)in_stack_00000000 + 8))
                                    (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
                uVar7 = ((uint)param_1 ^ 1) & 0xff;
                in_stack_00000000[0xd] = SUB41((uint)param_1 ^ 1,0);
                if (uVar7 != 0) goto LAB_0008a54c;
                local_38 = *(size_t *)(in_stack_00000000 + 8);
                *(Message **)(in_stack_00000000 + 4) = local_2c[0];
                param_1 = local_2c[0];
              } while ((int)local_38 < (int)pcVar10);
            }
            param_1 = memcpy(param_1,pcVar9,(size_t)pcVar10);
            uVar7 = (uint)(byte)in_stack_00000000[0xd];
            *(char **)(in_stack_00000000 + 4) = pcVar10 + *(int *)(in_stack_00000000 + 4);
            *(int *)(in_stack_00000000 + 8) = *(int *)(in_stack_00000000 + 8) - (int)pcVar10;
          }
LAB_0008a54c:
          pcVar9 = pcVar1 + iVar14;
          in_stack_00000000[0xc] = (TextGenerator)0x1;
          pcVar10 = pcVar1;
          if ((int)sVar11 <= (int)pcVar9) goto LAB_0008a55c;
        }
        pcVar10 = pcVar1;
      } while ((int)(pcVar1 + iVar14) < (int)sVar11);
LAB_0008a55c:
      sVar11 = sVar11 - (int)pcVar9;
      __src = __src + (int)pcVar9;
    }
    if (sVar11 == 0) {
      uVar7 = uVar7 | 1;
    }
    if (uVar7 != 0) {
      return param_1;
    }
    if (in_stack_00000000[0xc] != (TextGenerator)0x0) {
      sVar6 = *(size_t *)(in_stack_00000000 + 0x14);
      in_stack_00000000[0xc] = (TextGenerator)0x0;
      if (sVar6 != 0) {
        __n = *(size_t *)(in_stack_00000000 + 8);
        pvVar13 = *(void **)(in_stack_00000000 + 0x10);
        pMVar4 = *(Message **)(in_stack_00000000 + 4);
        if ((int)__n < (int)sVar6) {
          do {
            memcpy(pMVar4,pvVar13,__n);
            pvVar13 = (void *)((int)pvVar13 + *(int *)(in_stack_00000000 + 8));
            sVar6 = sVar6 - *(int *)(in_stack_00000000 + 8);
            bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                              (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
            TVar3 = (TextGenerator)(bVar2 ^ 1);
            in_stack_00000000[0xd] = TVar3;
            if ((Message *)(uint)(byte)TVar3 != (Message *)0x0) {
              return (Message *)(uint)(byte)TVar3;
            }
            __n = *(size_t *)(in_stack_00000000 + 8);
            *(Message **)(in_stack_00000000 + 4) = local_2c[0];
            pMVar4 = local_2c[0];
          } while ((int)__n < (int)sVar6);
        }
        memcpy(pMVar4,pvVar13,sVar6);
        pMVar4 = (Message *)(*(int *)(in_stack_00000000 + 4) + sVar6);
        sVar6 = *(int *)(in_stack_00000000 + 8) - sVar6;
        *(Message **)(in_stack_00000000 + 4) = pMVar4;
        *(size_t *)(in_stack_00000000 + 8) = sVar6;
        if (in_stack_00000000[0xd] != (TextGenerator)0x0) {
          return pMVar4;
        }
        goto LAB_0008a57c;
      }
    }
    pMVar4 = *(Message **)(in_stack_00000000 + 4);
    sVar6 = *(size_t *)(in_stack_00000000 + 8);
LAB_0008a57c:
    if ((int)sVar6 < (int)sVar11) {
      do {
        memcpy(pMVar4,__src,sVar6);
        __src = __src + *(int *)(in_stack_00000000 + 8);
        sVar11 = sVar11 - *(int *)(in_stack_00000000 + 8);
        bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                          (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
        TVar3 = (TextGenerator)(bVar2 ^ 1);
        in_stack_00000000[0xd] = TVar3;
        if ((Message *)(uint)(byte)TVar3 != (Message *)0x0) {
          return (Message *)(uint)(byte)TVar3;
        }
        sVar6 = *(size_t *)(in_stack_00000000 + 8);
        *(Message **)(in_stack_00000000 + 4) = local_2c[0];
        pMVar4 = local_2c[0];
      } while ((int)sVar6 < (int)sVar11);
    }
    pMVar4 = memcpy(pMVar4,__src,sVar11);
    *(size_t *)(in_stack_00000000 + 4) = *(int *)(in_stack_00000000 + 4) + sVar11;
    *(size_t *)(in_stack_00000000 + 8) = *(int *)(in_stack_00000000 + 8) - sVar11;
    return pMVar4;
  }
  if (in_stack_00000000[0xd] == (TextGenerator)0x0) {
    if (in_stack_00000000[0xc] == (TextGenerator)0x0) {
LAB_0008a5ee:
      pMVar4 = *(Message **)(in_stack_00000000 + 4);
      sVar11 = *(size_t *)(in_stack_00000000 + 8);
    }
    else {
      sVar11 = *(size_t *)(in_stack_00000000 + 0x14);
      in_stack_00000000[0xc] = (TextGenerator)0x0;
      if (sVar11 == 0) goto LAB_0008a5ee;
      sVar6 = *(size_t *)(in_stack_00000000 + 8);
      pvVar13 = *(void **)(in_stack_00000000 + 0x10);
      pMVar4 = *(Message **)(in_stack_00000000 + 4);
      if ((int)sVar6 < (int)sVar11) {
        do {
          memcpy(pMVar4,pvVar13,sVar6);
          pvVar13 = (void *)((int)pvVar13 + *(int *)(in_stack_00000000 + 8));
          sVar11 = sVar11 - *(int *)(in_stack_00000000 + 8);
          bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                            (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
          in_stack_00000000[0xd] = (TextGenerator)(bVar2 ^ 1);
          if ((TextGenerator)(bVar2 ^ 1) != (TextGenerator)0x0) goto LAB_0008a63c;
          sVar6 = *(size_t *)(in_stack_00000000 + 8);
          *(Message **)(in_stack_00000000 + 4) = local_2c[0];
          pMVar4 = local_2c[0];
        } while ((int)sVar6 < (int)sVar11);
      }
      memcpy(pMVar4,pvVar13,sVar11);
      pMVar4 = (Message *)(*(int *)(in_stack_00000000 + 4) + sVar11);
      sVar11 = *(int *)(in_stack_00000000 + 8) - sVar11;
      *(Message **)(in_stack_00000000 + 4) = pMVar4;
      *(size_t *)(in_stack_00000000 + 8) = sVar11;
      if (in_stack_00000000[0xd] != (TextGenerator)0x0) goto LAB_0008a63c;
    }
    if ((int)sVar11 < 1) {
      sVar6 = 1;
      puVar12 = &DAT_000a4168;
      do {
        memcpy(pMVar4,puVar12,sVar11);
        puVar12 = puVar12 + *(int *)(in_stack_00000000 + 8);
        sVar6 = sVar6 - *(int *)(in_stack_00000000 + 8);
        bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                          (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
        in_stack_00000000[0xd] = (TextGenerator)(bVar2 ^ 1);
        if ((TextGenerator)(bVar2 ^ 1) != (TextGenerator)0x0) goto LAB_0008a63c;
        sVar11 = *(size_t *)(in_stack_00000000 + 8);
        *(Message **)(in_stack_00000000 + 4) = local_2c[0];
        pMVar4 = local_2c[0];
      } while ((int)sVar11 < (int)sVar6);
    }
    else {
      sVar6 = 1;
      puVar12 = &DAT_000a4168;
    }
    memcpy(pMVar4,puVar12,sVar6);
    *(size_t *)(in_stack_00000000 + 4) = *(int *)(in_stack_00000000 + 4) + sVar6;
    *(size_t *)(in_stack_00000000 + 8) = *(int *)(in_stack_00000000 + 8) - sVar6;
  }
LAB_0008a63c:
  if ((((*(char *)(*(int *)(*(int *)(param_4 + 0x24) + 0x10) + 0x30) == '\0') ||
       (*(int *)(param_4 + 0x18) != 0xb)) || (*(int *)(param_4 + 0x1c) != 1)) ||
     (*(int *)(param_4 + 0x28) != *(int *)(param_4 + 0x2c))) {
    pMVar4 = (Message *)
             TextGenerator::Print
                       (in_stack_00000000,(char *)**(undefined4 **)(param_4 + 4),
                        (*(undefined4 **)(param_4 + 4))[1]);
  }
  else {
    puVar8 = *(undefined4 **)(*(int *)(param_4 + 0x28) + 4);
    pMVar4 = (Message *)TextGenerator::Print(in_stack_00000000,(char *)*puVar8,puVar8[1]);
  }
  if (in_stack_00000000[0xd] != (TextGenerator)0x0) {
    return pMVar4;
  }
  if (in_stack_00000000[0xc] != (TextGenerator)0x0) {
    sVar11 = *(size_t *)(in_stack_00000000 + 0x14);
    in_stack_00000000[0xc] = (TextGenerator)0x0;
    if (sVar11 != 0) {
      sVar6 = *(size_t *)(in_stack_00000000 + 8);
      pvVar13 = *(void **)(in_stack_00000000 + 0x10);
      pMVar4 = *(Message **)(in_stack_00000000 + 4);
      if ((int)sVar6 < (int)sVar11) {
        do {
          memcpy(pMVar4,pvVar13,sVar6);
          pvVar13 = (void *)((int)pvVar13 + *(int *)(in_stack_00000000 + 8));
          sVar11 = sVar11 - *(int *)(in_stack_00000000 + 8);
          bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                            (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
          TVar3 = (TextGenerator)(bVar2 ^ 1);
          in_stack_00000000[0xd] = TVar3;
          if ((Message *)(uint)(byte)TVar3 != (Message *)0x0) {
            return (Message *)(uint)(byte)TVar3;
          }
          sVar6 = *(size_t *)(in_stack_00000000 + 8);
          *(Message **)(in_stack_00000000 + 4) = local_2c[0];
          pMVar4 = local_2c[0];
        } while ((int)sVar6 < (int)sVar11);
      }
      memcpy(pMVar4,pvVar13,sVar11);
      pMVar4 = (Message *)(*(int *)(in_stack_00000000 + 4) + sVar11);
      sVar11 = *(int *)(in_stack_00000000 + 8) - sVar11;
      *(Message **)(in_stack_00000000 + 4) = pMVar4;
      *(size_t *)(in_stack_00000000 + 8) = sVar11;
      if (in_stack_00000000[0xd] != (TextGenerator)0x0) {
        return pMVar4;
      }
      goto LAB_0008a66a;
    }
  }
  pMVar4 = *(Message **)(in_stack_00000000 + 4);
  sVar11 = *(size_t *)(in_stack_00000000 + 8);
LAB_0008a66a:
  if ((int)sVar11 < 1) {
    sVar6 = 1;
    puVar12 = &DAT_000a0500;
    do {
      memcpy(pMVar4,puVar12,sVar11);
      puVar12 = puVar12 + *(int *)(in_stack_00000000 + 8);
      sVar6 = sVar6 - *(int *)(in_stack_00000000 + 8);
      bVar2 = (**(code **)(**(int **)in_stack_00000000 + 8))
                        (*(int **)in_stack_00000000,local_2c,in_stack_00000000 + 8);
      TVar3 = (TextGenerator)(bVar2 ^ 1);
      in_stack_00000000[0xd] = TVar3;
      if ((Message *)(uint)(byte)TVar3 != (Message *)0x0) {
        return (Message *)(uint)(byte)TVar3;
      }
      sVar11 = *(size_t *)(in_stack_00000000 + 8);
      *(Message **)(in_stack_00000000 + 4) = local_2c[0];
      pMVar4 = local_2c[0];
    } while ((int)sVar11 < (int)sVar6);
  }
  else {
    sVar6 = 1;
    puVar12 = &DAT_000a0500;
    local_2c[0] = pMVar4;
  }
  pMVar4 = memcpy(local_2c[0],puVar12,sVar6);
  *(size_t *)(in_stack_00000000 + 4) = *(int *)(in_stack_00000000 + 4) + sVar6;
  *(size_t *)(in_stack_00000000 + 8) = *(int *)(in_stack_00000000 + 8) - sVar6;
  return pMVar4;
}
